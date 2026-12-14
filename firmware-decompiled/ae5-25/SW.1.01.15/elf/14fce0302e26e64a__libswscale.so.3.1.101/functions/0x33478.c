// 功能：内部函数：中止执行流程或报告断言失败；调用 av_pix_fmt_desc_get、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 DAT_00045f10，根据条件分支处理。
// 名称：FUN_00033478
// 地址：0x33478
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00033478(int param_1,int param_2)

{
  int iVar1;

  iVar1 = av_pix_fmt_desc_get(param_2);
  if (iVar1 == 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",0x302)
    ;
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((param_2 != 0xb) && (-1 < *(char *)(iVar1 + 7))) {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  iVar1 = av_pix_fmt_desc_get(param_2);
  if (iVar1 == 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",0x321)
    ;
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((*(byte *)(iVar1 + 4) < 2) || (-1 < (int)((uint)*(byte *)(iVar1 + 7) << 0x1b))) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    iVar1 = av_pix_fmt_desc_get(param_2);
    if (iVar1 == 0) {
      av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",
             0x337);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if ((*(byte *)(iVar1 + 7) & 0x42) == 0) {
      *(uint *)(param_1 + 4) = *(byte *)(iVar1 + 7) & 0x42;
    }
  }
  return;
}
