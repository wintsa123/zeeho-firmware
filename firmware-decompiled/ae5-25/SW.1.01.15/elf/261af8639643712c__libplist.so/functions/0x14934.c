// 功能：功能未能确认；可见对 localtime64_r、asctime64_r 的调用。
// 名称：ctime64_r
// 地址：0x14934
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void ctime64_r(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_3c [48];

  localtime64_r(param_1,auStack_3c);
  asctime64_r(auStack_3c,param_2);
  return;
}
