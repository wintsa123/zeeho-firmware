// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、std::this_thread::get_id 的调用。
// 名称：FUN_003903e8
// 地址：0x3903e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0039040c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_003903e8(undefined4 param_1)

{
  undefined4 uVar1;
  stringstream asStack_d8 [8];
  undefined1 auStack_d0 [200];

  std::__cxx11::stringstream::stringstream(asStack_d8);
  uVar1 = std::this_thread::get_id();
  std::operator<<(uVar1,uVar1,uVar1,auStack_d0);
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_d8);
  return param_1;
}
