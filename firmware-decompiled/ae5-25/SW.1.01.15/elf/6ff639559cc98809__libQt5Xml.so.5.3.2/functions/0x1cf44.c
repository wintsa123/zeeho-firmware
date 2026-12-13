// 功能：功能未能确认；函数体调用了 FUN_00021d28。
// 名称：localName
// 地址：0x1cf44
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::localName() const */

void QDomNode::localName(void)

{
  undefined4 *in_r0;
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  if ((iVar1 == 0) || ((int)((uint)*(byte *)(iVar1 + 0x2c) << 0x1f) < 0)) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    *in_r0 = *(undefined4 *)(iVar1 + 0x1c);
    FUN_00021d28();
  }
  return;
}
