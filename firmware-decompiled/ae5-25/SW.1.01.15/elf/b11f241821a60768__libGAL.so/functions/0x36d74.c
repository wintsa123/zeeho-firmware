// 功能：将调用转交给 FUN_00036d28。
// 名称：gcoOS_MapUserMemory
// 地址：0x36d74
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoOS_MapUserMemory(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        ,undefined4 param_5)

{
  FUN_00036d28(param_1,param_2,0xffffffff,param_3,param_4,param_5);
  return;
}
