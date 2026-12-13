// 功能：功能未能确认；可见对 __aeabi_idivmod 的调用。
// 名称：FUN_00012220
// 地址：0x12220
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00012220(int *param_1)

{
  int extraout_r1;
  int iVar1;
  double in_d0;
  double dVar2;
  double dVar3;

  __aeabi_idivmod(param_1[5] + 1,param_1[4]);
  param_1[5] = extraout_r1;
  if (((char)param_1[6] == '\0') && (extraout_r1 == 0)) {
    *(undefined1 *)(param_1 + 6) = 1;
  }
  FUN_000121f0(param_1);
  dVar2 = *(double *)(param_1 + 2);
  dVar3 = *(double *)(*param_1 + extraout_r1 * 8 + *(int *)(*param_1 + 0xc));
  if (((dVar2 < dVar3) && (in_d0 < dVar2)) || ((dVar3 < dVar2 && (dVar2 < in_d0)))) {
    *(undefined1 *)((int)param_1 + 0x19) = 1;
  }
  iVar1 = param_1[5];
  FUN_000121f0(param_1);
  *(double *)(*param_1 + iVar1 * 8 + *(int *)(*param_1 + 0xc)) = in_d0;
  return;
}
