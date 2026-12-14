// 功能：实现 avcodec_get_chroma_sub_sample：中止执行流程或报告断言失败；调用 av_pix_fmt_desc_get、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 DAT_0044fe18，根据条件分支处理。
// 名称：avcodec_get_chroma_sub_sample
// 地址：0x2167dc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void avcodec_get_chroma_sub_sample(undefined4 param_1,uint *param_2,uint *param_3)

{
  int iVar1;

  iVar1 = av_pix_fmt_desc_get();
  if (iVar1 == 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_0044fe18,"libavcodec/imgconvert.c",0x2e);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  *param_2 = (uint)*(byte *)(iVar1 + 5);
  *param_3 = (uint)*(byte *)(iVar1 + 6);
  return;
}
