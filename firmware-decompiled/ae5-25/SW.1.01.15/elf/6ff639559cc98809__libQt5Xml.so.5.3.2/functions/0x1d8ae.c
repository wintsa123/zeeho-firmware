// 功能：功能未能确认；可见对 QDomEntity::QDomEntity 的调用。
// 名称：toEntity
// 地址：0x1d8ae
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::toEntity() const */

void QDomNode::toEntity(void)

{
  QDomEntity *in_r0;
  int iVar1;
  int *in_r1;

  if ((*in_r1 == 0) || (iVar1 = FUN_00021c7a(), iVar1 == 0)) {
    QDomEntity::QDomEntity(in_r0);
  }
  else {
    QDomEntity::QDomEntity(in_r0,(QDomEntityPrivate *)*in_r1);
  }
  return;
}
