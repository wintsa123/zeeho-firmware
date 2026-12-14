// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41aefef0、FUN_41ad6ade、QUrl::~QUrl、FUN_41ada9e8，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41aeff26
// 地址：0x41aeff26
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41aeff26(int param_1)

{
  int iVar1;

  iVar1 = param_1 + 0x2c;
  FUN_41aefef0(param_1 + 0x4c);
  FUN_41ad6ade(param_1 + 0x48);
  QUrl::~QUrl((QUrl *)(param_1 + 0x44));
  FUN_41ada9e8(param_1 + 0x40);
  FUN_41ad6ade(param_1 + 0x3c);
  FUN_41ada9e8(param_1 + 0x38);
  FUN_41ada9e8(param_1 + 0x34);
  FUN_41aefef0(param_1 + 0x30);
  while (iVar1 != param_1 + 0x18) {
    iVar1 = iVar1 + -4;
    FUN_41ad6ade(iVar1);
  }
  FUN_41ad6ade(param_1 + 8);
  return param_1;
}
