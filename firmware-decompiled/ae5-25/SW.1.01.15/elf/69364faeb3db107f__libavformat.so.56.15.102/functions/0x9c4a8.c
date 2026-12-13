// 功能：功能未能确认；可见对 av_log、abort 的调用。
// 名称：FUN_0009c4a8
// 地址：0x9c4a8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0009c4a8(void)

{
  av_log(0,0,"Assertion %s failed at %s:%d\n","*pkt_buffer","libavformat/utils.c",0x4ff);
                    /* WARNING: Subroutine does not return */
  abort();
}
