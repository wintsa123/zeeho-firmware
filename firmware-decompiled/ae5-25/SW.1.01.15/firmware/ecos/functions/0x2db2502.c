// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "Possible State Transition Problem "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02db2502
// 地址：0x2db2502
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02db2502(int param_1)

{
  if (*(int *)(param_1 + 4) != 0x100) {
    FUN_ram_02e6869e("Possible State Transition Problem\n");
  }
  *(undefined4 *)(param_1 + 4) = 2;
  *(undefined4 *)(param_1 + 0x14) = 0;
  FUN_ram_02e6869e("\n\n PE -> Stop State \n\n");
  return;
}
