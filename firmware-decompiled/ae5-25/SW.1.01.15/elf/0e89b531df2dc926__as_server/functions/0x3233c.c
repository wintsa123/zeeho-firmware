// 功能：功能未能确认；函数体调用了 FUN_0003a7c0、FUN_00037aec。
// 名称：FUN_0003233c
// 地址：0x3233c
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0003233c(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x5c) == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecordRt.cpp","setRdPtr",0x204,
                 "bad called sequence\n");
    uVar1 = 0xffffd8f1;
  }
  else {
    uVar1 = 0;
    if (*(int *)(param_1 + 0xe0) != 0) {
      FUN_00037aec();
      uVar1 = 0;
    }
  }
  return uVar1;
}
