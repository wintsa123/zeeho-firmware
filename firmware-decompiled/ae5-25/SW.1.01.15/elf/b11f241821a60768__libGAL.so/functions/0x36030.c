// 功能：功能未能确认；可见对 getcwd 的调用。
// 名称：gcoOS_GetCwd
// 地址：0x36030
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_GetCwd(undefined4 param_1,size_t param_2,char *param_3)

{
  getcwd(param_3,param_2);
  return 0xfffffff3;
}
