// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextCursor::setPosition、QTextCursor::QTextCursor、QTextCursor::~QTextCursor，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419095cc
// 地址：0x419095cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419095cc(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uStack_14;
  int iStack_10;

  uStack_14 = param_2;
  iStack_10 = param_3;
  QTextCursor::setPosition(param_1 + 0x48);
  if (param_3 != 1) {
    QTextCursor::QTextCursor((QTextCursor *)&uStack_14);
    QTextCursor::operator=((QTextCursor *)(param_1 + 0x90),(QTextCursor *)&uStack_14);
    QTextCursor::~QTextCursor((QTextCursor *)&uStack_14);
    QTextCursor::QTextCursor((QTextCursor *)&uStack_14);
    QTextCursor::operator=((QTextCursor *)(param_1 + 0x94),(QTextCursor *)&uStack_14);
    QTextCursor::~QTextCursor((QTextCursor *)&uStack_14);
  }
  return;
}
