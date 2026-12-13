// 功能：构造 String8 对象。
// 名称：String8
// 地址：0x1c29e
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::String8(android::String8::StaticLinkage) */

String8 * __thiscall android::String8::String8(String8 *this)

{
  int iVar1;

  *(undefined4 *)this = 0;
  iVar1 = SharedBuffer::alloc(1);
  *(undefined1 *)(iVar1 + 0x10) = 0;
  *(undefined1 **)this = (undefined1 *)(iVar1 + 0x10);
  return this;
}
