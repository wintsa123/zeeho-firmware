// 功能：功能未能确认；可见对 av_log、abort 的调用。
// 名称：av_image_copy_plane
// 地址：0x220ec
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_image_copy_plane(void *param_1,uint param_2,void *param_3,uint param_4,size_t param_5,
                        int param_6)

{
  if (param_1 != (void *)0x0 && param_3 != (void *)0x0) {
    if ((int)((param_4 ^ (int)param_4 >> 0x1f) - ((int)param_4 >> 0x1f)) < (int)param_5) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","abs(src_linesize) >= bytewidth",
             "libavutil/imgutils.c",0x10f);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if ((int)((param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f)) < (int)param_5) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","abs(dst_linesize) >= bytewidth",
             "libavutil/imgutils.c",0x110);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (0 < param_6) {
      do {
        memcpy(param_1,param_3,param_5);
        param_6 = param_6 + -1;
        param_1 = (void *)((int)param_1 + param_2);
        param_3 = (void *)((int)param_3 + param_4);
      } while (param_6 != 0);
    }
  }
  return;
}
