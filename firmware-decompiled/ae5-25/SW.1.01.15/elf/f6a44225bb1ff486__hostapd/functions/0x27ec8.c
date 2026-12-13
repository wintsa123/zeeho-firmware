// 功能：功能未能确认；函数体调用了 FUN_00032538、FUN_0003247e。
// 名称：FUN_00027ec8
// 地址：0x27ec8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00027ec8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00032538(&DAT_00027c31,param_1,param_2,param_4,param_1,param_2,param_3);
  FUN_0003247e(param_3,0,&DAT_00027c31,param_1,param_2);
  return;
}
