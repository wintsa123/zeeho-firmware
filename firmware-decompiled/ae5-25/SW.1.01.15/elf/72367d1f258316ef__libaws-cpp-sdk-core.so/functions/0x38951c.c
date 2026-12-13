// 功能：功能未能确认；可见对 StrPair::Empty、StrPair::GetStr 的调用。
// 名称：ErrorStr
// 地址：0x38951c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDocument::ErrorStr() const */

undefined * __thiscall Aws::External::tinyxml2::XMLDocument::ErrorStr(XMLDocument *this)

{
  int iVar1;
  undefined *puVar2;

  iVar1 = StrPair::Empty((StrPair *)(this + 0x40));
  if (iVar1 == 0) {
    puVar2 = (undefined *)StrPair::GetStr((StrPair *)(this + 0x40));
  }
  else {
    puVar2 = &DAT_00584f0c;
  }
  return puVar2;
}
