// 功能：功能未能确认；可见对 __isoc99_sscanf 的调用。
// 名称：gcoOS_HexStrToInt
// 地址：0x36288
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
gcoOS_HexStrToInt(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __isoc99_sscanf(param_1,&DAT_0003a0d0,param_2,param_4,param_4);
  return 0;
}
