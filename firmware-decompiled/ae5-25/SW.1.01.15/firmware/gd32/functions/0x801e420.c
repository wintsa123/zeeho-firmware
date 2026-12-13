// 功能：功能未能确认；函数体调用了 FUN_080202a2、FUN_0802028c。
// 名称：FUN_0801e420
// 地址：0x801e420
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801e420(char param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  FUN_080202a2(&DAT_200017bc,0,100,param_4,param_4);
  FUN_0802028c(&DAT_200017bc,param_2,param_3);
  DAT_200017bc = param_1 + '@';
  FUN_0801db44(0x94,&DAT_200017bc,param_3 & 0xff);
  return;
}
