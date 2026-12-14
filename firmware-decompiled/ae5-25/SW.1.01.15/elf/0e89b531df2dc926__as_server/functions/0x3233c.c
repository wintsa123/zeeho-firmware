// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0、FUN_00037aec，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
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
