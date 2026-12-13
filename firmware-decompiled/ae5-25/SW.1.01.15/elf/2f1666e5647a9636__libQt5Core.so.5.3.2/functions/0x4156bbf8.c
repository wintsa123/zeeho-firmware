// 功能：QSettings：设置 IniCodec。
// 名称：setIniCodec
// 地址：0x4156bbf8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::setIniCodec(char const*) */

void __thiscall QSettings::setIniCodec(QSettings *this,char *param_1)

{
  int iVar1;
  int iVar2;
  char *pcStack_14;

  iVar2 = *(int *)(this + 4);
  pcStack_14 = param_1;
  QByteArray::QByteArray((QByteArray *)&pcStack_14,param_1,-1);
  iVar1 = QTextCodec::codecForName((QByteArray *)&pcStack_14);
  FUN_414d7bbc((QByteArray *)&pcStack_14);
  if (iVar1 != 0) {
    *(int *)(iVar2 + 0x50) = iVar1;
  }
  return;
}
