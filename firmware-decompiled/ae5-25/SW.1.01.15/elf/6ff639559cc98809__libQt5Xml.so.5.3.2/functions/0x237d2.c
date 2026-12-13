// 功能：功能未能确认；函数体调用了 FUN_00029ab4。
// 名称：clear
// 地址：0x237d2
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlAttributes::clear() */

void QXmlAttributes::clear(void)

{
  int in_r0;
  undefined4 local_c [2];

  local_c[0] = *(undefined4 *)(in_r0 + 4);
  *(undefined4 **)(in_r0 + 4) = &QListData::shared_null;
  FUN_00029ab4(local_c);
  return;
}
