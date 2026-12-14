// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::endsWith、QString::chop、qt_message_output、FUN_0001b912、QTextStream::~QTextStream，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000245d8
// 地址：0x245d8
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

int * FUN_000245d8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  QTextStream *this;

  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + 0xc) + -1;
  *(int *)(iVar1 + 0xc) = iVar2;
  if (iVar2 == 0) {
    if ((*(char *)(iVar1 + 0x14) != '\0') &&
       (iVar1 = QString::endsWith(iVar1 + 8,0x20,1,*(char *)(iVar1 + 0x14),param_4), iVar1 != 0)) {
      QString::chop(*param_1 + 8);
    }
    iVar1 = *param_1;
    if (*(char *)(iVar1 + 0x15) != '\0') {
      qt_message_output(*(undefined4 *)(iVar1 + 0x10),iVar1 + 0x18,iVar1 + 8);
    }
    this = (QTextStream *)*param_1;
    if (this != (QTextStream *)0x0) {
      FUN_0001b912(this + 8);
      QTextStream::~QTextStream(this);
      operator_delete(this);
    }
  }
  return param_1;
}
