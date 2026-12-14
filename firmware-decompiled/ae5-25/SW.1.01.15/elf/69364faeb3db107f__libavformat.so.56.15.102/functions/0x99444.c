// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_crc_get_table、av_crc。
// 名称：FUN_00099444
// 地址：0x99444
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00099444(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = av_crc_get_table(0xc);
  av_crc(uVar1,param_1,param_2,param_3);
  return;
}
