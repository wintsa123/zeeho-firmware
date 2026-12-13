// 功能：读取并返回 this 偏移 8 处的字段。
// 名称：GetUnderlyingSocket
// 地址：0x33d5a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Net::SimpleUDP::GetUnderlyingSocket() const */

undefined4 __thiscall Aws::Net::SimpleUDP::GetUnderlyingSocket(SimpleUDP *this)

{
  return *(undefined4 *)(this + 8);
}
