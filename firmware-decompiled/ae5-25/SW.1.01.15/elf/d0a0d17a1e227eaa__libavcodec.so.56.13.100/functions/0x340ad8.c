// 功能：功能未能确认；可见对 av_log、abort 的调用。
// 名称：avcodec_default_reget_buffer
// 地址：0x340ad8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void avcodec_default_reget_buffer(void)

{
  av_log(0,0,"Assertion %s failed at %s:%d\n","0","libavcodec/utils.c",0x443);
                    /* WARNING: Subroutine does not return */
  abort();
}
