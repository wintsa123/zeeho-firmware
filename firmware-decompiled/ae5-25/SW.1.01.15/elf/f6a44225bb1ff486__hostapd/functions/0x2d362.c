// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_0002d362
// 地址：0x2d362
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002d362(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 != 0) {
    FUN_00033dca(*(undefined4 *)(param_1 + 0x2b0));
    uVar1 = 0;
    if (param_2 != 0) {
      uVar1 = FUN_00033e2c(param_2);
    }
    *(undefined4 *)(param_1 + 0x2b0) = uVar1;
  }
  return;
}
