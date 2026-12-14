// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort，使用字符串 "Assertion %s failed at %s:%d "。
// 名称：FUN_00245f58
// 地址：0x245f58
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00245f58(void)

{
  av_log(0,0,"Assertion %s failed at %s:%d\n","nb_codes <= 256","libavcodec/mjpegdec.c",0x3a);
                    /* WARNING: Subroutine does not return */
  abort();
}
