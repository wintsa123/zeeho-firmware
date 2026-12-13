// 功能：功能未能确认；函数体调用了 FUN_000730d4。
// 名称：FUN_00073344
// 地址：0x73344
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00073344(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  *(byte *)(param_2 + 0x50) = *(byte *)(param_2 + 0x50) | 0x40;
  FUN_000730d4(param_2,param_3,param_4);
  return;
}
