// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002a50e、Handshake、FUN_000297cc、malloc、FUN_0002e05c，使用字符串 "sending 1/2 msg of Group Key Handshake (TESTI…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002d57c
// 地址：0x2d57c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4
FUN_0002d57c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *__ptr;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  undefined4 uVar7;
  byte local_34 [4];
  undefined8 local_30;

  iVar5 = param_1[1];
  local_30 = 0;
  FUN_0002a50e(*param_1,param_1 + 2,0,"sending 1/2 msg of Group Key Handshake (TESTING)");
  iVar4 = *(int *)(iVar5 + 0x14);
  pvVar6 = (void *)(iVar5 + *(int *)(iVar5 + 0x18) * 0x20 + 0x48);
  if (param_1[0xa5] == 2) {
    iVar1 = FUN_000297cc(param_1);
    __ptr = malloc(iVar1 + iVar4 + 8);
    if (__ptr == (void *)0x0) {
      return 0xffffffff;
    }
    local_34[0] = (byte)*(undefined4 *)(iVar5 + 0x18) & 3;
    local_34[1] = 0;
    iVar1 = FUN_0002e05c(__ptr,0xfac01,local_34,2,pvVar6,*(undefined4 *)(iVar5 + 0x14));
    iVar4 = FUN_0002a1ac(param_1,iVar1);
    if (0xd < iVar4 - iVar1) {
      *(undefined4 *)(iVar1 + 8) = 0;
      *(undefined2 *)(iVar1 + 0xc) = 0;
    }
    iVar4 = iVar4 - (int)__ptr;
    pvVar6 = __ptr;
  }
  else {
    __ptr = (void *)0x0;
  }
  param_1[0xaf] = param_4;
  param_1[0xad] = param_2;
  param_1[0xae] = param_3;
  uVar7 = *param_1;
  iVar1 = FUN_00036092(param_1[0xa7],param_1[0x38]);
  if (iVar1 == 0) {
    uVar2 = 0x280;
  }
  else {
    uVar2 = 0x380;
  }
  if (*(char *)(param_1 + 0x87) == '\0') {
    uVar3 = 0x40;
  }
  else {
    uVar3 = 0;
  }
  FUN_0002b114(uVar7,param_1,uVar3 | uVar2,&local_30,0,pvVar6,iVar4,*(undefined4 *)(iVar5 + 0x18),1)
  ;
  free(__ptr);
  return 0;
}
