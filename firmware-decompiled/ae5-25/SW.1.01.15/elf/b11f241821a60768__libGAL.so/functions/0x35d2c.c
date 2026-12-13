// 功能：调用 fflush 刷新流缓冲区。
// 名称：gcoOS_Flush
// 地址：0x35d2c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_Flush(undefined4 param_1,FILE *param_2)

{
  fflush(param_2);
  return 0;
}
