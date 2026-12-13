// 功能：功能未能确认；函数体调用了 FUN_00037c6c、FUN_00037d80。
// 名称：FUN_00030278
// 地址：0x30278
// 组件：as_server
// 反编译器：Ghidra 12.2

bool FUN_00030278(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (*(uint *)(param_1 + 0x70) == 3) {
    uVar1 = FUN_00037c6c(*(undefined4 *)(param_1 + 0x94));
    if ((uVar1 < *(uint *)(param_1 + 0xbc)) &&
       (uVar1 = FUN_00037d80(*(undefined4 *)(param_1 + 0x94)), uVar1 < *(uint *)(param_1 + 0xbc))) {
      uVar2 = FUN_00037c6c(*(undefined4 *)(param_1 + 0x94));
      uVar3 = FUN_00037d80(*(undefined4 *)(param_1 + 0x94));
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp","isReady",0x27b,
                   "Bug here. freeSize=%d, usedSize, loopSize=%d\n",uVar2,uVar3,
                   *(undefined4 *)(param_1 + 0xbc));
    }
    uVar1 = FUN_00037c6c(*(undefined4 *)(param_1 + 0x94));
    return *(uint *)(param_1 + 0xbc) <= uVar1;
  }
  if (*(uint *)(param_1 + 0x70) < 2) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServiceRecord.cpp","isReady",0x285,
                 "should never be here\n");
    return false;
  }
  return false;
}
