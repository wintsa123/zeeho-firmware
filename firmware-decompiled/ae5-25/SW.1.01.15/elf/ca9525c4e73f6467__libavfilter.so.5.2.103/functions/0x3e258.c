// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort，使用字符串 "Assertion %s failed at %s:%d "。
// 名称：FUN_0003e258
// 地址：0x3e258
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0003e258(void)

{
  av_log(0,0,"Assertion %s failed at %s:%d\n","queue->available","libavfilter/bufferqueue.h",0x65);
                    /* WARNING: Subroutine does not return */
  abort();
}
