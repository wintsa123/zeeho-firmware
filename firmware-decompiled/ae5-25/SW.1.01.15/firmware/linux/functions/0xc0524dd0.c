// 功能：功能未能确认；可见对 mutex_lock、seq_printf 的调用。
// 名称：blkdev_show
// 地址：0xc0524dd0
// 组件：Linux
// 反编译器：Ghidra 12.2

void blkdev_show(undefined4 param_1,int param_2)

{
  int *piVar1;

  if (0xfe < param_2) {
    return;
  }
  mutex_lock(&DAT_c081c890);
  for (piVar1 = *(int **)(param_2 * 4 + -0x3f7b84d0); piVar1 != (int *)0x0; piVar1 = (int *)*piVar1)
  {
    seq_printf(param_1,"%3d %s\n",piVar1[1],piVar1 + 2);
  }
  mutex_unlock(&DAT_c081c890);
  return;
}
