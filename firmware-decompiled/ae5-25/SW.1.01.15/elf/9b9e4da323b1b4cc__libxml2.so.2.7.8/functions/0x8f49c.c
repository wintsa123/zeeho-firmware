// 功能：功能未能确认；可见对 xmlValidatePushCData、xmlRelaxNGValidatePushCData 的调用。
// 名称：FUN_0008f49c
// 地址：0x8f49c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0008f49c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;

  if (*(int *)(param_1 + 8) == 1) {
    iVar1 = *(int *)(param_1 + 0x14);
    if (iVar1 == 0) {
      return;
    }
    if (*(int *)(iVar1 + 0x68) != 1) {
      return;
    }
    uVar2 = xmlValidatePushCData(iVar1 + 0x6c);
    *(uint *)(*(int *)(param_1 + 0x14) + 100) = *(uint *)(*(int *)(param_1 + 0x14) + 100) & uVar2;
  }
  if (((*(int *)(param_1 + 8) == 2) && (*(int *)(param_1 + 0x78) != 0)) &&
     (*(int *)(param_1 + 0x80) == 0)) {
    iVar1 = xmlRelaxNGValidatePushCData(*(int *)(param_1 + 0x78),param_2,param_3);
    if (iVar1 != 1) {
      *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
    }
  }
  return;
}
