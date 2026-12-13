// 功能：功能未能确认；函数体调用了 FUN_0009555e、FUN_00055e24。
// 名称：FUN_000567d4
// 地址：0x567d4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000567d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined8 uVar2;

  uVar2 = FUN_0009555e(param_1,param_1);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  if ((int)uVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00055e24("Illegal number: %s");
  }
  FUN_0009d462(uVar1,uVar1,extraout_r2,param_4);
  return;
}
