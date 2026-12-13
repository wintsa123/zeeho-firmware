// 功能：功能未能确认；函数体调用了 FUN_000559d0。
// 名称：FUN_00055a64
// 地址：0x55a64
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00055a64(undefined4 param_1)

{
  undefined4 uVar1;

  if ((int *)DAT_000d9ac4[1] == (int *)*DAT_000d9ac4 + 1) {
    uVar1 = 0;
    if ((int *)*DAT_000d9ac4 != DAT_000d9ac4 + 4) {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  FUN_000559d0(param_1,uVar1);
  return;
}
