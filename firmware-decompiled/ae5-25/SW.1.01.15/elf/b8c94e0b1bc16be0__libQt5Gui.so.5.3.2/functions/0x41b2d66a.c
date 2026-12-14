// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextEngine::invalidate，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b2d66a
// 地址：0x41b2d66a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2d66a(int param_1)

{
  if (*(undefined4 **)(param_1 + 0x2c) == (undefined4 *)0x0) {
    return;
  }
  QTextEngine::invalidate((QTextEngine *)**(undefined4 **)(param_1 + 0x2c));
  return;
}
