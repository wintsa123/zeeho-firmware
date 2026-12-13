// 功能：功能未能确认；可见对 QDomCharacterData::QDomCharacterData 的调用。
// 名称：toCharacterData
// 地址：0x1d700
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::toCharacterData() const */

void QDomNode::toCharacterData(void)

{
  QDomCharacterData *in_r0;
  int iVar1;
  int *in_r1;

  if ((*in_r1 == 0) || (iVar1 = FUN_00021cac(), iVar1 == 0)) {
    QDomCharacterData::QDomCharacterData(in_r0);
  }
  else {
    QDomCharacterData::QDomCharacterData(in_r0,(QDomCharacterDataPrivate *)*in_r1);
  }
  return;
}
