// 功能：实现 clear：清理、释放相关资源或注销对象；调用 QXmlAttributes::clear、FUN_00029ab4，读写参数对象字段，返回处理结果。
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
