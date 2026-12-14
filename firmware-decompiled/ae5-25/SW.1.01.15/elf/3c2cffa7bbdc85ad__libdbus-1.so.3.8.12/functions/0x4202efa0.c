// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、sysconf、dbus_malloc、dbus_set_error、getpwnam_r，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 DAT_00000011，根据条件分支处理。
// 名称：FUN_4202efa0
// 地址：0x4202efa0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x4202ed88) */

undefined4 FUN_4202efa0(__uid_t *param_1,undefined4 *param_2,undefined4 param_3)

{
  uint __buflen;
  char *__buffer;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  __uid_t _Var4;
  __gid_t *__groups;
  __gid_t *p_Var5;
  undefined4 uVar6;
  char *pcVar7;
  bool bVar8;
  passwd *local_48;
  passwd local_44;

  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  pcVar7 = (char *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    pcVar7 = (char *)*param_2;
  }
  __buflen = sysconf(0x46);
  if ((int)__buflen < 1) {
    __buflen = 0x400;
  }
  while( true ) {
    __buffer = (char *)dbus_malloc(__buflen);
    if (__buffer == (char *)0x0) {
      dbus_set_error(param_3,"org.freedesktop.DBus.Error.NoMemory");
      return 0;
    }
    local_48 = (passwd *)0x0;
    iVar1 = getpwnam_r(pcVar7,&local_44,__buffer,__buflen,&local_48);
    bVar8 = 0x7ffff < __buflen;
    __buflen = __buflen << 1;
    if (bVar8 || iVar1 != 0x22) break;
    dbus_free(__buffer);
  }
  if ((iVar1 != 0) || (local_48 != &local_44)) {
    piVar2 = __errno_location();
    uVar3 = FUN_42031990(*piVar2);
    if (pcVar7 == (char *)0x0) {
      pcVar7 = "???";
    }
    dbus_set_error(param_3,uVar3,"User \"%s\" unknown or no memory to allocate password entry\n",
                   pcVar7);
    dbus_free(__buffer);
    return 0;
  }
  *param_1 = local_44.pw_uid;
  param_1[1] = local_44.pw_gid;
  _Var4 = FUN_4202c0b8(local_44.pw_name);
  param_1[4] = _Var4;
  _Var4 = FUN_4202c0b8(local_44.pw_dir);
  param_1[5] = _Var4;
  if (_Var4 == 0 || param_1[4] == 0) {
    dbus_set_error(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
    dbus_free(__buffer);
    return 0;
  }
  dbus_free(__buffer);
  pcVar7 = (char *)param_1[4];
  local_44.pw_name = &DAT_00000011;
  __groups = (__gid_t *)dbus_malloc(0x44);
  if (__groups == (__gid_t *)0x0) {
    dbus_set_error(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
    return 0;
  }
  iVar1 = getgrouplist(pcVar7,param_1[1],__groups,(int *)&local_44);
  if (iVar1 < 0) {
    if (local_44.pw_name == &DAT_00000011) {
      iVar1 = 0x440;
      local_44.pw_name = (char *)0x110;
    }
    else {
      iVar1 = (int)local_44.pw_name << 2;
    }
    p_Var5 = (__gid_t *)dbus_realloc(__groups,iVar1);
    if (p_Var5 == (__gid_t *)0x0) {
      dbus_set_error(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
      dbus_free(__groups);
      return 0;
    }
    piVar2 = __errno_location();
    *piVar2 = 0;
    iVar1 = getgrouplist(pcVar7,param_1[1],p_Var5,(int *)&local_44);
    __groups = p_Var5;
    if (iVar1 < 0) {
      if (*piVar2 != 0) {
        uVar3 = FUN_42031990();
        _Var4 = param_1[1];
        uVar6 = FUN_4202eac8(*piVar2);
        dbus_set_error(param_3,uVar3,
                       "Failed to get groups for username \"%s\" primary GID %lu: %s\n",pcVar7,_Var4
                       ,uVar6);
        dbus_free(p_Var5);
        return 0;
      }
      FUN_4202bff8("It appears that username \"%s\" is in more than %d groups.\nProceeding with just the first %d groups."
                   ,pcVar7,local_44.pw_name);
    }
  }
  _Var4 = dbus_malloc((int)local_44.pw_name << 2);
  param_1[2] = _Var4;
  if (_Var4 == 0) {
    dbus_set_error(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
    dbus_free(__groups);
    return 0;
  }
  if (0 < (int)local_44.pw_name) {
    p_Var5 = __groups + -1;
    iVar1 = 0;
    while( true ) {
      p_Var5 = p_Var5 + 1;
      *(__gid_t *)(_Var4 + iVar1 * 4) = *p_Var5;
      iVar1 = iVar1 + 1;
      if ((int)local_44.pw_name <= iVar1) break;
      _Var4 = param_1[2];
    }
  }
  param_1[3] = (__uid_t)local_44.pw_name;
  dbus_free(__groups);
  return 1;
}
