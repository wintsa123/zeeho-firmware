// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextCursor::QTextCursor、QTextCursor::~QTextCursor，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41909cca
// 地址：0x41909cca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41909cca(int param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  int iStack_14;

  if ((*(int *)(param_1 + 0x5c) << 0x1b < 0) &&
     (pcVar1 = *(code **)(**(int **)(param_1 + 4) + 0x4c), iStack_14 = param_2,
     iVar2 = (*pcVar1)(*(int **)(param_1 + 4),param_3,param_3,pcVar1,param_1), iVar2 != 0)) {
    QTextCursor::QTextCursor((QTextCursor *)&iStack_14);
    QTextCursor::operator=((QTextCursor *)(param_1 + 0x58),(QTextCursor *)&iStack_14);
    QTextCursor::~QTextCursor((QTextCursor *)&iStack_14);
  }
  else {
    iVar2 = 0;
    *(byte *)(param_2 + 10) = *(byte *)(param_2 + 10) & 0xfb;
  }
  return iVar2;
}
