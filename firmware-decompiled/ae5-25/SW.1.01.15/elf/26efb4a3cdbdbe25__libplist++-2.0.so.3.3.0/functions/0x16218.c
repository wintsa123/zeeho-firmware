// 功能：功能未能确认；可见对 plist_from_xml 的调用。
// 名称：FromXml
// 地址：0x16218
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Structure::FromXml(std::__cxx11::string const&) */

void PList::Structure::FromXml(string *param_1)

{
  undefined4 local_c [2];

  local_c[0] = 0;
  plist_from_xml(*(undefined4 *)param_1,*(undefined4 *)(param_1 + 4),local_c);
  FUN_00016040(local_c[0]);
  return;
}
