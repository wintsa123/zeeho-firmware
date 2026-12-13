// 功能：向标准输出写入格式化内容（printf）。
// 名称：FUN_000144ae
// 地址：0x144ae
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

void FUN_000144ae(int *param_1)

{
  printf("[PID:%5d][cnt:%10d] CurAnon : %5d, AvgAnon : %5d, PeakAnon : %5d, PeakTimestamp : %.0lf\n"
         ,*param_1,param_1[5],param_1[2],param_1[3],param_1[1],param_1[0xe]);
  return;
}
