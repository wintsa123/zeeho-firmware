// 功能：功能未能确认；可见对 av_log、abort 的调用。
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
