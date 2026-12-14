// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad6ade、FUN_41af5778、FUN_41adc2cc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41af7f70
// 地址：0x41af7f70
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41af7f70(int param_1)

{
  if ((*(char *)(param_1 + 0xc) != '\0') && (*(int **)(param_1 + 8) != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 8) + 0x10))();
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 4))();
  }
  FUN_41ad6ade(param_1 + 0x48);
  FUN_41af5778(param_1 + 0x40);
  FUN_41adc2cc(param_1);
  return param_1;
}
