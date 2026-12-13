// 功能：String8：设置 PathName。
// 名称：setPathName
// 地址：0x1c76a
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::setPathName(char const*, unsigned int) */

void __thiscall android::String8::setPathName(String8 *this,char *param_1,uint param_2)

{
  void *__dest;

  __dest = (void *)lockBuffer(this,param_2);
  memcpy(__dest,param_1,param_2);
  if ((param_2 != 0) && (*(char *)((int)__dest + (param_2 - 1)) == '/')) {
    param_2 = param_2 - 1;
  }
  *(undefined1 *)((int)__dest + param_2) = 0;
  unlockBuffer(this,param_2);
  return;
}
