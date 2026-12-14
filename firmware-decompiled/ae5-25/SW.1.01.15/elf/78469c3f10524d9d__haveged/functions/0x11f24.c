// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gettimeofday、VectorSignedToFloat、FUN_00011e78，使用字符串 "%d fill %g ms "，并访问全局量 DAT_00024258，根据条件分支处理。
// 名称：FUN_00011f24
// 地址：0x11f24
// 组件：haveged
// 反编译器：Ghidra 12.2

void FUN_00011f24(undefined4 param_1,int param_2)

{
  uint in_fpscr;
  double dVar1;
  double dVar2;
  timeval local_18;

  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  if (param_2 == 0) {
    dVar1 = (double)VectorSignedToFloat(local_18.tv_usec,(byte)(in_fpscr >> 0x16) & 3);
    dVar2 = (double)VectorSignedToFloat(local_18.tv_sec,(byte)(in_fpscr >> 0x16) & 3);
    DAT_00024258 = dVar1 / 1000.0 + dVar2 * 1000.0;
    return;
  }
  dVar1 = (double)VectorSignedToFloat(local_18.tv_usec,(byte)(in_fpscr >> 0x16) & 3);
  dVar2 = (double)VectorSignedToFloat(local_18.tv_sec,(byte)(in_fpscr >> 0x16) & 3);
  DAT_00024250 = (dVar1 / 1000.0 + dVar2 * 1000.0) - DAT_00024258;
  if (DAT_00024250 < 0.0) {
    DAT_00024250 = 0.0;
  }
  DAT_00024248 = DAT_00024248 + 1;
  FUN_00011e78("%d fill %g ms\n",param_1,SUB84(DAT_00024250,0),
               (int)((ulonglong)DAT_00024250 >> 0x20));
  return;
}
