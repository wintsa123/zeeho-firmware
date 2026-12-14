// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002a50e、Handshake、FUN_000297cc、malloc、memcpy，使用字符串 "sending 3/4 msg of 4-Way Handshake (TESTING)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002d3dc
// 地址：0x2d3dc
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d3dc(int *param_1)

{
  char cVar1;
  int iVar2;
  size_t __size;
  void *__dest;
  undefined4 uVar3;
  uint uVar4;
  size_t __n;
  int iVar5;
  undefined8 *puVar6;
  char *__src;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *local_44;
  int local_3c;
  byte local_34 [4];
  undefined8 local_30;

  iVar2 = *param_1;
  iVar5 = param_1[1];
  local_30 = 0;
  __src = *(char **)(iVar2 + 0x610);
  __n = *(size_t *)(iVar2 + 0x614);
  if ((((param_1[0xa5] == 1) && (*(int *)(iVar2 + 0x3c) << 0x1e < 0)) &&
      ((int)((byte)__src[1] + 2) < (int)__n)) && (*__src == '0')) {
    __src = __src + (byte)__src[1] + 2;
    if (*__src == -0xc) {
      __src = __src + (byte)__src[1] + 2;
    }
    if (*__src == '6') {
      __src = __src + (byte)__src[1] + 2;
    }
    __n = (byte)__src[1] + 2;
  }
  FUN_0002a50e(iVar2,param_1 + 2,0,"sending 3/4 msg of 4-Way Handshake (TESTING)");
  if (param_1[0xa5] == 2) {
    local_3c = *(int *)(iVar5 + 0x18);
    puVar6 = (undefined8 *)0x1;
    local_44 = (undefined8 *)0x1;
    puVar8 = (undefined8 *)(iVar5 + local_3c * 0x20 + 0x48);
    puVar9 = *(undefined8 **)(iVar5 + 0x14);
    puVar10 = &local_30;
  }
  else {
    puVar6 = (undefined8 *)(*(byte *)(param_1 + 0x9d) & 0x20);
    if ((*(byte *)(param_1 + 0x9d) & 0x20) == 0) {
      local_44 = puVar6;
    }
    else {
      puVar6 = (undefined8 *)0x0;
      FUN_0002a50e(*param_1,param_1 + 2,0,
                   "STA used Secure bit in WPA msg 2/4 - set Secure for 3/4 as workaround");
      local_44 = (undefined8 *)0x1;
    }
    puVar8 = puVar6;
    puVar9 = puVar6;
    puVar10 = puVar6;
  }
  iVar2 = FUN_000297cc(param_1);
  cVar1 = *(char *)((int)param_1 + 0x211);
  __size = iVar2 + __n;
  if (cVar1 != '\0') {
    __size = __size + 8;
  }
  if (puVar8 != (undefined8 *)0x0) {
    __size = (int)puVar9 + __size + 8;
  }
  __dest = malloc(__size);
  if (__dest == (void *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    memcpy(__dest,__src,__n);
    iVar2 = __n + (int)__dest;
    local_34[1] = 0;
    if (cVar1 != '\0') {
      local_34[0] = *(byte *)(param_1 + 0x84) & 1;
      iVar2 = FUN_0002e05c(iVar2,0xfac0a,local_34,2,0,0);
    }
    if (puVar8 != (undefined8 *)0x0) {
      local_34[0] = (byte)local_3c & 3;
      iVar2 = FUN_0002e05c(iVar2,0xfac01,local_34,2,puVar8,puVar9);
    }
    iVar5 = FUN_0002a1ac(param_1,iVar2);
    if (0xd < iVar5 - iVar2) {
      *(undefined4 *)(iVar2 + 8) = 0;
      *(undefined2 *)(iVar2 + 0xc) = 0;
    }
    iVar7 = *param_1;
    iVar2 = FUN_00036092(param_1[0xa7],param_1[0x38]);
    uVar4 = 0;
    if (iVar2 != 0) {
      uVar4 = 0x100;
    }
    FUN_0002b114(iVar7,param_1,uVar4 | (int)local_44 << 9 | 200,puVar10,(int)param_1 + 0x36,__dest,
                 iVar5 - (int)__dest,0,puVar6);
    free(__dest);
    uVar3 = 0;
  }
  return uVar3;
}
