// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0、FUN_00037aec、FUN_00037c6c，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00030218
// 地址：0x30218
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00030218(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x70) == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServiceRecord.cpp","setRdPtr",0x1c1,
                 "bad called sequence\n");
    uVar1 = 0xffffd8f1;
  }
  else {
    FUN_00037aec(*(undefined4 *)(param_1 + 0x94));
    FUN_00037c6c(*(undefined4 *)(param_1 + 0x94));
    uVar1 = 0;
  }
  return uVar1;
}
