// 功能：构造 String16 对象。
// 名称：String16
// 地址：0x1ca76
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String16::String16(android::String16 const&) */

String16 * __thiscall android::String16::String16(String16 *this,String16 *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  SharedBuffer::acquire();
  return this;
}
