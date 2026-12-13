// 功能：功能未能确认；可见对 fseek 的调用。
// 名称：gcoOS_SetPos
// 地址：0x36068
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_SetPos(undefined4 param_1,FILE *param_2,long param_3)

{
  fseek(param_2,param_3,0);
  return 0;
}
