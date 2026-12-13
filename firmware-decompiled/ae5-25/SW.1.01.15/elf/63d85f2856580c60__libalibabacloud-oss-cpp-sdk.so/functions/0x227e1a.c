// 功能：thread：读取 id。
// 名称：get_id
// 地址：0x227e1a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::thread::get_id() const */

undefined4 __thiscall std::thread::get_id(thread *this)

{
  return *(undefined4 *)this;
}
