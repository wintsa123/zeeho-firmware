// 功能：返回内部 SetError 生成的错误文本缓冲区指针（尚未格式化时为空串）。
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
