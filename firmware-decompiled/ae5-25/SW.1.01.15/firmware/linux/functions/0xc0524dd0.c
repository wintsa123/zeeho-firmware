// 功能：输出已注册块设备 major 列表（/proc/devices 块设备部分）：加锁遍历 major_names 并用 seq_printf "%3d %s" 输出。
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
