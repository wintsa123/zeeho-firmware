// 功能：构造 String8 对象。
// 名称：String8
// 地址：0x1c2b6
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::String8(android::String8 const&) */

String8 * __thiscall android::String8::String8(String8 *this,String8 *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  SharedBuffer::acquire();
  return this;
}
