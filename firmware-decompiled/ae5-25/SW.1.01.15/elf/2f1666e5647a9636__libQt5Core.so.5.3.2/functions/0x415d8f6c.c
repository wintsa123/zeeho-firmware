// 功能：功能未能确认；可见对 isBaseChar、isIdeographic 的调用。
// 名称：isLetter
// 地址：0x415d8f6c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlUtils::isLetter(QChar) */

void QXmlUtils::isLetter(undefined4 param_1)

{
  int iVar1;

  iVar1 = isBaseChar();
  if (iVar1 == 0) {
    isIdeographic(param_1);
    return;
  }
  return;
}
