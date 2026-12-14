// 功能：实现 toCharacterData：处理相关业务逻辑；调用 QDomNode::toCharacterData、FUN_00021cac、QDomCharacterData::QDomCharacterData，根据条件分支处理，返回处理结果。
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
