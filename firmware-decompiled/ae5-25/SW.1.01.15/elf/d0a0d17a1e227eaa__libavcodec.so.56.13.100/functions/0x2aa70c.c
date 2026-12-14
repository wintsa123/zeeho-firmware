// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_codec_next，操作全局量 LAB_002aa72e，根据条件分支处理，包含循环遍历。
// 名称：FUN_002aa70c
// 地址：0x2aa70c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002aa70c(int param_1)

{
  int iVar1;

  if (param_1 == 0) goto LAB_002aa72e;
  iVar1 = 0;
  while (iVar1 = av_codec_next(iVar1), iVar1 != 0) {
    if (*(int *)(iVar1 + 0x2c) == param_1) goto LAB_002aa72e;
  }
  iVar1 = av_codec_next();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 0x2c) != 0) break;
LAB_002aa72e:
    iVar1 = av_codec_next();
  }
  return *(int *)(iVar1 + 0x2c);
}
