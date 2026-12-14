// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b5fdd6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b5eeb4
// 地址：0x41b5eeb4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b5eeb4(int *param_1,int param_2)

{
  if (*param_1 == param_2) {
    return;
  }
  *param_1 = param_2;
  FUN_41b5fdd6();
  return;
}
