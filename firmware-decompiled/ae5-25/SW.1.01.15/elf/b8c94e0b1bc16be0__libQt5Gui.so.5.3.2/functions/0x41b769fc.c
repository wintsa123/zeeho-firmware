// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b7694e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b769fc
// 地址：0x41b769fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b769fc(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x10) != param_2) {
    FUN_41b7694e();
  }
  return 0;
}
