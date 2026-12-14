// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001eb52、malloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001f616
// 地址：0x1f616
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

size_t FUN_0001f616(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  size_t __size;

  iVar1 = FUN_0001eb52(param_1,1,param_3,param_4,param_4);
  uVar2 = FUN_0001eb52(param_1,0x32);
  if (iVar1 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = (uint)*(byte *)(iVar1 + 1);
  }
  if (uVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (uint)*(byte *)(uVar2 + 1);
  }
  __size = uVar8 + uVar5;
  pvVar3 = malloc(__size);
  if (pvVar3 == (void *)0x0) {
    __size = 0xffffffff;
  }
  else {
    pbVar4 = (byte *)(iVar1 + 1);
    for (iVar6 = 0; (iVar1 != 0 && (iVar6 < (int)(uint)*(byte *)(iVar1 + 1))); iVar6 = iVar6 + 1) {
      pbVar4 = pbVar4 + 1;
      *(byte *)((int)pvVar3 + iVar6) = *pbVar4 & 0x7f;
    }
    pbVar4 = (byte *)(uVar2 + 1);
    pbVar7 = (byte *)(iVar6 + (int)pvVar3);
    while ((uVar2 != 0 && ((int)(pbVar4 + ~uVar2) < (int)(uint)*(byte *)(uVar2 + 1)))) {
      pbVar4 = pbVar4 + 1;
      *pbVar7 = *pbVar4 & 0x7f;
      pbVar7 = pbVar7 + 1;
    }
    *param_2 = pvVar3;
  }
  return __size;
}
