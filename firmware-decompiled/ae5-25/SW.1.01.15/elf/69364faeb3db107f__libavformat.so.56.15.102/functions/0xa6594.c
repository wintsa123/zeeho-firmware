// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort，使用字符串 "Assertion %s failed at %s:%d "。
// 名称：FUN_000a6594
// 地址：0xa6594
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_000a6594(void)

{
  av_log(0,0,"Assertion %s failed at %s:%d\n","length <= sizeof(temp)","libavformat/wavdec.c",0x95);
                    /* WARNING: Subroutine does not return */
  abort();
}
