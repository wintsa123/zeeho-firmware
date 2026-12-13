// 功能：将调用转交给 dcgettext。
// 名称：gettext
// 地址：0x41d92f40
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void gettext(undefined4 param_1)

{
  dcgettext(0,param_1,5);
  return;
}
