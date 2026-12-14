// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、sysconf、dbus_malloc、dbus_set_error、getpwnam_r，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 DAT_420375f8，根据条件分支处理。
// 名称：FUN_4202efac
// 地址：0x4202efac
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x4202ed66) */

undefined4 FUN_4202efac(__uid_t *param_1,__uid_t param_2,undefined4 param_3)

{
  uint __buflen;
  char *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  __uid_t _Var5;
  __gid_t *__groups;
  __gid_t *p_Var6;
  undefined4 uVar7;
  bool bVar8;
  passwd *ppStack_48;
  passwd pStack_44;

  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  __buflen = sysconf(0x46);
  if ((int)__buflen < 1) {
    __buflen = 0x400;
  }
  while( true ) {
    pcVar1 = (char *)dbus_malloc(__buflen);
    if (pcVar1 == (char *)0x0) {
      dbus_set_error(param_3,"org.freedesktop.DBus.Error.NoMemory");
      return 0;
    }
    ppStack_48 = (passwd *)0x0;
    if (param_2 == 0xffffffff) {
      iVar2 = getpwnam_r((char *)0x0,&pStack_44,pcVar1,__buflen,&ppStack_48);
    }
    else {
      iVar2 = getpwuid_r(param_2,&pStack_44,pcVar1,__buflen,&ppStack_48);
    }
    bVar8 = 0x7ffff < __buflen;
    __buflen = __buflen << 1;
    if (bVar8 || iVar2 != 0x22) break;
    dbus_free(pcVar1);
  }
  if ((iVar2 != 0) || (ppStack_48 != &pStack_44)) {
    piVar3 = __errno_location();
    uVar4 = FUN_42031990(*piVar3);
    dbus_set_error(param_3,uVar4,"User \"%s\" unknown or no memory to allocate password entry\n",
                   &DAT_420375f8);
    dbus_free(pcVar1);
    return 0;
  }
  *param_1 = pStack_44.pw_uid;
  param_1[1] = pStack_44.pw_gid;
  _Var5 = FUN_4202c0b8(pStack_44.pw_name);
  param_1[4] = _Var5;
  _Var5 = FUN_4202c0b8(pStack_44.pw_dir);
  param_1[5] = _Var5;
  if (_Var5 == 0 || param_1[4] == 0) {
    dbus_set_error(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
    dbus_free(pcVar1);
    return 0;
  }
  dbus_free(pcVar1);
  pcVar1 = (char *)param_1[4];
  pStack_44.pw_name = &DAT_00000011;
  __groups = (__gid_t *)dbus_malloc(0x44);
  if (__groups == (__gid_t *)0x0) {
    dbus_set_error(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
    return 0;
  }
  iVar2 = getgrouplist(pcVar1,param_1[1],__groups,(int *)&pStack_44);
  if (iVar2 < 0) {
    if (pStack_44.pw_name == &DAT_00000011) {
      iVar2 = 0x440;
      pStack_44.pw_name = (char *)0x110;
    }
    else {
      iVar2 = (int)pStack_44.pw_name << 2;
    }
    p_Var6 = (__gid_t *)dbus_realloc(__groups,iVar2);
    if (p_Var6 == (__gid_t *)0x0) {
      dbus_set_error(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
      dbus_free(__groups);
      return 0;
    }
    piVar3 = __errno_location();
    *piVar3 = 0;
    iVar2 = getgrouplist(pcVar1,param_1[1],p_Var6,(int *)&pStack_44);
    __groups = p_Var6;
    if (iVar2 < 0) {
      if (*piVar3 != 0) {
        uVar4 = FUN_42031990();
        _Var5 = param_1[1];
        uVar7 = FUN_4202eac8(*piVar3);
        dbus_set_error(param_3,uVar4,
                       "Failed to get groups for username \"%s\" primary GID %lu: %s\n",pcVar1,_Var5
                       ,uVar7);
        dbus_free(p_Var6);
        return 0;
      }
      FUN_4202bff8("It appears that username \"%s\" is in more than %d groups.\nProceeding with just the first %d groups."
                   ,pcVar1,pStack_44.pw_name);
    }
  }
  _Var5 = dbus_malloc((int)pStack_44.pw_name << 2);
  param_1[2] = _Var5;
  if (_Var5 == 0) {
    dbus_set_error(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
    dbus_free(__groups);
    return 0;
  }
  if (0 < (int)pStack_44.pw_name) {
    p_Var6 = __groups + -1;
    iVar2 = 0;
    while( true ) {
      p_Var6 = p_Var6 + 1;
      *(__gid_t *)(_Var5 + iVar2 * 4) = *p_Var6;
      iVar2 = iVar2 + 1;
      if ((int)pStack_44.pw_name <= iVar2) break;
      _Var5 = param_1[2];
    }
  }
  param_1[3] = (__uid_t)pStack_44.pw_name;
  dbus_free(__groups);
  return 1;
}
