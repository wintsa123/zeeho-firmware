// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort，使用字符串 "Assertion %s failed at %s:%d "。
// 名称：FUN_000d9b60
// 地址：0xd9b60
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000d9b60(void)

{
  av_log(0,0,"Assertion %s failed at %s:%d\n","s->quarter_sample","libavcodec/error_resilience.c",
         0x2e);
                    /* WARNING: Subroutine does not return */
  abort();
}
