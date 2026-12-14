// 功能：实现 _gfortran_set_options：设置、写入或发送数据；调用 signal，操作全局量 DAT_000c49ac、DAT_000c49b0，根据条件分支处理。
// 名称：_gfortran_set_options
// 地址：0x2284c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_set_options(int param_1,undefined4 *param_2)

{
  if ((((0 < param_1) && (DAT_000c49ac = *param_2, param_1 != 1)) &&
      (DAT_000c49b0 = param_2[1], param_1 != 2)) &&
     (((DAT_000c49b4 = param_2[2], param_1 != 3 && (DAT_000c49bc = param_2[3], param_1 != 4)) &&
      ((DAT_000c49c0 = param_2[4], param_1 != 5 && (DAT_000c49cc = param_2[5], param_1 != 6)))))) {
    DAT_000c49d0 = param_2[6];
  }
  if (DAT_000c49bc == 0) {
    return;
  }
  signal(3,(__sighandler_t)&LAB_00022710_1);
  signal(4,(__sighandler_t)&LAB_00022710_1);
  signal(6,(__sighandler_t)&LAB_00022710_1);
  signal(8,(__sighandler_t)&LAB_00022710_1);
  signal(0xb,(__sighandler_t)&LAB_00022710_1);
  signal(7,(__sighandler_t)&LAB_00022710_1);
  signal(0x1f,(__sighandler_t)&LAB_00022710_1);
  signal(5,(__sighandler_t)&LAB_00022710_1);
  signal(0x18,(__sighandler_t)&LAB_00022710_1);
  signal(0x19,(__sighandler_t)&LAB_00022710_1);
  return;
}
