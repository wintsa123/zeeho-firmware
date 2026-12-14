// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009bf00，操作全局量 DAT_000d9a60、DAT_000d9254，根据条件分支处理，包含循环遍历。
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
