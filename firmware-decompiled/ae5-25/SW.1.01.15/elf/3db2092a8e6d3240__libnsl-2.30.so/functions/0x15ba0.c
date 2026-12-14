// 功能：实现 __nisbind_connect：初始化、分配或创建对象并建立所需关联；调用 FUN_00015a44、FUN_000195ec、clnttcp_create、clntudp_create、fcntl，使用字符串 " "，并访问全局量 DAT_0002e240，根据条件分支处理。
// 名称：__nisbind_connect
// 地址：0x15ba0
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __nisbind_connect(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  CLIENT *pCVar4;
  AUTH *pAVar5;
  __pid_t _Var6;
  __uid_t _Var7;
  char *pcVar8;
  size_t __size;
  int iVar9;
  undefined4 uVar10;
  char *pcVar11;
  int *piVar12;
  undefined4 *puVar13;
  int iVar14;
  sockaddr_in *__raddr;
  int iVar15;
  int local_134;
  des_block local_130;
  char local_128 [255];
  undefined1 local_29;

  if (param_1 == (undefined4 *)0x0) {
    return 0x28;
  }
  iVar9 = param_1[3];
  __raddr = (sockaddr_in *)(param_1 + 10);
  iVar15 = param_1[1];
  __raddr->sin_family = 0;
  __raddr->sin_port = 0;
  param_1[0xb] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0xc] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0xd] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined2 *)(param_1 + 10) = 2;
  iVar14 = iVar15 + iVar9 * 0x18;
  iVar2 = FUN_00015a44(*(undefined4 *)(*(int *)(iVar14 + 8) + param_1[4] * 0xc));
  param_1[0xb] = iVar2;
  if (iVar2 == -1) {
    return 0x28;
  }
  if (param_1[9] == 0) {
    uVar10 = 6;
  }
  else {
    uVar10 = 0x11;
  }
  uVar3 = FUN_000195ec(__raddr,0x187cc,3,uVar10);
  if (uVar3 == 0) {
    return 0x1c;
  }
  *(ushort *)((int)param_1 + 0x2a) = (ushort)((uVar3 & 0xff) << 8) | (ushort)(uVar3 >> 8) & 0xff;
  param_1[0xe] = 0xffffffff;
  if (param_1[9] == 0) {
    pCVar4 = clnttcp_create(__raddr,0x187cc,3,param_1 + 0xe,0,0);
    *param_1 = pCVar4;
  }
  else {
    pCVar4 = clntudp_create(__raddr,0x187cc,3,(timeval)0x5,param_1 + 0xe);
    *param_1 = pCVar4;
  }
  if (pCVar4 == (CLIENT *)0x0) {
    return 0x1c;
  }
  (*pCVar4->cl_ops->cl_control)(pCVar4,1,"\n");
  iVar2 = fcntl(param_1[0xe],2,1);
  if (iVar2 == -1) {
    perror("fcntl: F_SETFD");
  }
  if (param_1[8] == 0) {
    return 0;
  }
  if (*(int *)(iVar14 + 0xc) != 1) {
    param_1 = (undefined4 *)*param_1;
    pAVar5 = authunix_create_default();
    *param_1 = pAVar5;
    return 0;
  }
  builtin_strncpy(local_128,"unix@",6);
  strncpy(local_128 + 5,*(char **)(iVar15 + iVar9 * 0x18),0xfa);
  iVar2 = param_1[9];
  local_29 = 0;
  *(undefined4 *)*param_1 = 0;
  if (iVar2 == 0) {
    iVar2 = 6;
  }
  else {
    iVar2 = 0x11;
  }
  _Var6 = getpid();
  _Var7 = geteuid();
  __pthread_mutex_lock(&DAT_0002e240);
  if ((_Var6 == DAT_0002e258) && (_Var7 == DAT_0002e25c)) {
    if (DAT_0002e260 != 0) {
      iVar9 = 0;
      pcVar11 = DAT_0002e264;
      do {
        iVar9 = iVar9 + 1;
        if ((((*(short *)(pcVar11 + 4) == *(short *)((int)param_1 + 0x2a)) &&
             (iVar2 == *(int *)(pcVar11 + 8))) && (*pcVar11 == *(char *)(param_1 + 0xb))) &&
           (((pcVar11[1] == *(char *)((int)param_1 + 0x2d) &&
             (pcVar11[2] == *(char *)((int)param_1 + 0x2e))) &&
            (pcVar11[3] == *(char *)((int)param_1 + 0x2f))))) {
          local_130.key.low = *(u_int32_t *)(pcVar11 + 0x10);
          local_130.key.high = *(u_int32_t *)(pcVar11 + 0xc);
          goto LAB_00015d62;
        }
        pcVar11 = pcVar11 + 0x14;
      } while (DAT_0002e260 != iVar9);
    }
  }
  else {
    DAT_0002e260 = 0;
    DAT_0002e258 = _Var6;
    DAT_0002e25c = _Var7;
  }
  iVar9 = key_gendes(&local_130);
  pcVar11 = DAT_0002e264;
  if (iVar9 < 0) {
    __pthread_mutex_unlock(&DAT_0002e240);
    goto LAB_00015d88;
  }
  if (DAT_0002e260 == 0x100) {
    DAT_0002e260 = 0;
    iVar9 = 1;
    iVar15 = 0;
    if (DAT_0002e268 != 0) {
      iVar15 = 0;
      iVar9 = 1;
      goto LAB_00015d38;
    }
LAB_00015e62:
    __size = 0x140;
    local_134 = 0x10;
LAB_00015e44:
    pcVar8 = realloc(DAT_0002e264,__size);
    if (pcVar8 != (char *)0x0) {
      DAT_0002e268 = local_134;
      pcVar11 = pcVar8;
      DAT_0002e264 = pcVar8;
    }
  }
  else {
    iVar15 = DAT_0002e260 * 0x14;
    iVar9 = DAT_0002e260 + 1;
    if (DAT_0002e260 == DAT_0002e268) {
      if (DAT_0002e260 == 0) goto LAB_00015e62;
      local_134 = DAT_0002e260 << 1;
      __size = DAT_0002e260 * 0x28;
      goto LAB_00015e44;
    }
LAB_00015d38:
  }
  uVar1 = *(undefined2 *)((int)param_1 + 0x2a);
  *(undefined4 *)(pcVar11 + iVar15) = param_1[0xb];
  *(undefined2 *)(pcVar11 + iVar15 + 4) = uVar1;
  *(int *)(pcVar11 + iVar15 + 8) = iVar2;
  *(u_int32_t *)(pcVar11 + iVar15 + 0xc) = local_130.key.high;
  *(u_int32_t *)(pcVar11 + iVar15 + 0x10) = local_130.key.low;
  DAT_0002e260 = iVar9;
LAB_00015d62:
  __pthread_mutex_unlock(&DAT_0002e240);
  puVar13 = (undefined4 *)*param_1;
  pAVar5 = authdes_pk_create(local_128,(netobj *)(iVar14 + 0x10),300,(sockaddr *)0x0,&local_130);
  *puVar13 = pAVar5;
LAB_00015d88:
  piVar12 = (int *)*param_1;
  if (*piVar12 == 0) {
    pAVar5 = authunix_create_default();
    *piVar12 = (int)pAVar5;
  }
  return 0;
}
