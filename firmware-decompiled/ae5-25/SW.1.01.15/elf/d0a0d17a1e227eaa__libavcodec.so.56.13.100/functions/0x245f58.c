// 功能：功能未能确认；可见对 av_log、abort 的调用。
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
