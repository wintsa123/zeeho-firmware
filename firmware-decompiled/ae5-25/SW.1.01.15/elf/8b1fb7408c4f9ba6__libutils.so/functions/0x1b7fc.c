// 功能：通过过程链接表转发对 android::String8::setPathName 的调用。
// 名称：setPathName
// 地址：0x1b7fc
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void __thiscall android::String8::setPathName(String8 *this,char *param_1)

{
  setPathName(this,param_1);
  return;
}
