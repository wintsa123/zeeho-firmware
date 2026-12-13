// 功能：功能未能确认；函数体调用了 FUN_0003a7c0、FUN_00037be8。
// 名称：FUN_0003398c
// 地址：0x3398c
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0003398c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0xf4) == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceTrack.cpp","getRdPtr",0x1c5,
                 "bad called sequence\n");
    uVar2 = 0xffffd8f1;
  }
  else {
    uVar1 = FUN_00037be8(*(undefined4 *)(param_1 + 0xf8));
    uVar2 = 0;
    *param_2 = uVar1;
  }
  return uVar2;
}
