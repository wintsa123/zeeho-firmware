// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QFont::~QFont、FUN_41ad6ab4、FUN_41b22e40，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b24ed2
// 地址：0x41b24ed2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b24ed2(int param_1)

{
  int iVar1;

  QFont::~QFont((QFont *)(param_1 + 0x10));
  iVar1 = FUN_41ad6ab4(*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    FUN_41b22e40(*(undefined4 *)(param_1 + 4));
  }
  return param_1;
}
