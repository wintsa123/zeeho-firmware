// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、std::setw 的调用。
// 名称：FormatByte[abi:cxx11]
// 地址：0xaa44a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000aa476 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* testing::internal::String::FormatByte[abi:cxx11](unsigned char) */

String * __thiscall testing::internal::String::FormatByte_abi_cxx11_(String *this,uchar param_1)

{
  undefined4 uVar1;
  ostream *poVar2;
  stringstream asStack_e0 [8];
  undefined1 auStack_d8 [200];

  std::__cxx11::stringstream::stringstream(asStack_e0);
  uVar1 = std::setfill<char>('0');
  std::operator<<(uVar1,uVar1,uVar1,auStack_d8);
  uVar1 = std::setw(2);
  poVar2 = std::operator<<(uVar1,uVar1);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,std::hex);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,std::uppercase);
  std::ostream::operator<<(poVar2,(uint)param_1);
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_e0);
  return this;
}
