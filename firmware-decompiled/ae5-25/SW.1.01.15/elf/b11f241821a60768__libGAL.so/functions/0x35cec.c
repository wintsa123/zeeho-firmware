// 功能：调用 fclose 关闭文件流。
// 名称：gcoOS_Close
// 地址：0x35cec
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_Close(undefined4 param_1,FILE *param_2)

{
  fclose(param_2);
  return 0;
}
