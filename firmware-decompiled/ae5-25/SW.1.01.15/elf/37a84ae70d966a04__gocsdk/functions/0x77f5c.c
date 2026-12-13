// 功能：将调用转交给 FUN_00081d4c。
// 名称：FUN_00077f5c
// 地址：0x77f5c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00077f5c(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00081d4c(param_1 + 0x1c,param_2,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 8),
               *(undefined4 *)(param_1 + 0xc),param_3);
  return;
}
