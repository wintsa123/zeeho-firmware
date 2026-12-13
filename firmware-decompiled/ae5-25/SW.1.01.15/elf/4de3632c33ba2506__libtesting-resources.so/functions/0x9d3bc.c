// 功能：构造 SDKVersion 对象。
// 名称：SDKVersion
// 地址：0x9d3bc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* Aws::SDKOptions::SDKVersion::SDKVersion() */

SDKVersion * __thiscall Aws::SDKOptions::SDKVersion::SDKVersion(SDKVersion *this)

{
  *this = (SDKVersion)0x1;
  this[1] = (SDKVersion)0xb;
  *(undefined2 *)(this + 2) = 0x134;
  return this;
}
