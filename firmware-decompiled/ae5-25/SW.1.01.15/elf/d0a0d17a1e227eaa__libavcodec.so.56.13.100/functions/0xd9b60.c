// 功能：功能未能确认；可见对 av_log、abort 的调用。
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
