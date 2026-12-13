// 功能：功能未能确认；函数体调用了 FUN_00057b44。
// 名称：FUN_0005965c
// 地址：0x5965c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0005965c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (param_2 == (undefined4 *)0x0) {
    return 0x2ee3;
  }
  if (*(short *)(param_1 + 0x24) == 0x2a) {
    uVar1 = FUN_00057b44(*(undefined4 *)(param_1 + 0x60));
    *param_2 = uVar1;
    return 0;
  }
  return 0x2ee2;
}
