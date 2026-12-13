// 功能：功能未能确认；可见将 1 写入 DAT_000d9254 的操作。
// 名称：FUN_0002ba34
// 地址：0x2ba34
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002ba34(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int *piVar1;

  if ((DAT_000d9a60 != 0) && (DAT_000d9254 == 0)) {
    for (piVar1 = (int *)DAT_000d926c; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
      if (-1 < piVar1[2] << 0x1f) {
        FUN_0009bf00(piVar1[1],0xf,param_3,piVar1[2] << 0x1f,param_4);
        param_3 = extraout_r2;
      }
    }
    DAT_000d9254 = 1;
  }
  return;
}
