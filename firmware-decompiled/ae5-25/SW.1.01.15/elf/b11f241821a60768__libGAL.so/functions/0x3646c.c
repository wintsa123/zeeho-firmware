// 功能：功能未能确认；可见对 dlclose 的调用。
// 名称：gcoOS_FreeLibrary
// 地址：0x3646c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_FreeLibrary(undefined4 param_1,undefined4 param_2)

{
  dlclose(param_2);
  return 0;
}
