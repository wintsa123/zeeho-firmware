// 功能：实现 joinable：处理相关业务逻辑；调用 std::thread::joinable、id::id，返回处理结果。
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
