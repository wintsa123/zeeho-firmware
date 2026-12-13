// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、std::setw 的调用。
// 名称：FormatIntWidthN[abi:cxx11]
// 地址：0xaa350
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000aa378 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* testing::internal::String::FormatIntWidthN[abi:cxx11](int, int) */

String * __thiscall
testing::internal::String::FormatIntWidthN_abi_cxx11_(String *this,int param_1,int param_2)

{
  undefined4 uVar1;
  ostream *this_00;
  stringstream asStack_e0 [8];
  undefined1 auStack_d8 [204];

  std::__cxx11::stringstream::stringstream(asStack_e0);
  uVar1 = std::setfill<char>('0');
  std::operator<<(uVar1,uVar1,uVar1,auStack_d8);
  uVar1 = std::setw(param_2);
  this_00 = std::operator<<(uVar1,uVar1);
  std::ostream::operator<<(this_00,param_1);
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_e0);
  return this;
}
