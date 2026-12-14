// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032538、FUN_00033fae、FUN_0003247e，根据条件分支处理。
// 名称：FUN_0006d7a4
// 地址：0x6d7a4
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006d7a4(int *param_1)

{
  int *piVar1;
  int local_18 [3];

  FUN_00032538(0x6d80d,param_1,0);
  if ((((param_1 != (int *)0x0) && (param_1[2] != 0)) &&
      (piVar1 = (int *)*param_1, param_1 != piVar1)) && (piVar1 != (int *)0x0)) {
    FUN_00033fae(local_18);
    FUN_0003247e((piVar1[0x49] - local_18[0] & ~(piVar1[0x49] - local_18[0] >> 0x1f)) + 1,0,0x6d80d,
                 param_1,0);
  }
  return;
}
