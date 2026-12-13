// 功能：构造 UUID 对象。
// 名称：UUID
// 地址：0x34e134
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::UUID::UUID(unsigned char const*) */

UUID * __thiscall Aws::Utils::UUID::UUID(UUID *this,uchar *param_1)

{
  memcpy(this,param_1,0x10);
  return this;
}
