// 功能：功能未能确认；可见对 id::id 的调用。
// 名称：joinable
// 地址：0x2172f4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::thread::joinable() const */

byte __thiscall std::thread::joinable(thread *this)

{
  byte bVar1;
  undefined4 local_c;

  id::id((id *)&local_c);
  bVar1 = std::operator==(*(undefined4 *)this,local_c);
  return bVar1 ^ 1;
}
