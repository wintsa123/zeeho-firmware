// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextFormat::intProperty，根据条件分支处理，返回处理结果。
// 名称：FUN_41b2c6a2
// 地址：0x41b2c6a2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b2c6a2(QTextFormat *param_1)

{
  int iVar1;

  iVar1 = QTextFormat::intProperty(param_1,0x2003);
  if (iVar1 == 0) {
    iVar1 = 0x32;
  }
  return iVar1;
}
