// 功能：功能未能确认；可见对 QString::endsWith、QString::chop 的调用。
// 名称：FUN_414fc978
// 地址：0x414fc978
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_414fc978(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  QTextStream *this;

  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + 0xc) + -1;
  *(int *)(iVar1 + 0xc) = iVar2;
  if (iVar2 == 0) {
    if ((*(char *)(iVar1 + 0x14) != '\0') &&
       (iVar1 = QString::endsWith((QString *)(iVar1 + 8),0x20,1,*(char *)(iVar1 + 0x14),param_4),
       iVar1 != 0)) {
      QString::chop((QString *)(*param_1 + 8),1);
    }
    iVar1 = *param_1;
    if (*(char *)(iVar1 + 0x15) != '\0') {
      qt_message_output(*(undefined4 *)(iVar1 + 0x10),iVar1 + 0x18,iVar1 + 8);
    }
    this = (QTextStream *)*param_1;
    if (this != (QTextStream *)0x0) {
      FUN_414d7bdc(this + 8);
      QTextStream::~QTextStream(this);
      operator_delete(this);
    }
  }
  return param_1;
}
