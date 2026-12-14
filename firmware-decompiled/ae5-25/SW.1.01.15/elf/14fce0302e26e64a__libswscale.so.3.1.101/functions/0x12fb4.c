// 功能：内部函数：中止执行流程或报告断言失败；调用 av_pix_fmt_desc_get、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 DAT_00045f10，根据条件分支处理。
// 名称：FUN_00012fb4
// 地址：0x12fb4
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00012fb4(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  *(undefined4 *)(param_1 + 0x6db8) = 0;
  *(undefined4 *)(param_1 + 0x6dbc) = 0;
  if ((*(int *)(param_1 + 0x3c1c) != *(int *)(param_1 + 0x3c20)) &&
     (uVar1 = *(uint *)(param_1 + 0x34), 0xb < uVar1 - 0x141)) {
    if (uVar1 - 0x29 < 0x1c) {
      uVar3 = 1;
      uVar4 = ~(0xde003ffU >> (uVar1 - 0x29 & 0xff)) & 1;
    }
    else if (uVar1 < 0x1f) {
      uVar4 = 1;
      uVar3 = ~(0x79f8060cU >> (uVar1 & 0xff)) & 1;
    }
    else {
      uVar3 = 1;
      uVar4 = uVar3;
    }
    if (uVar1 - 0x123 < 4) {
      uVar4 = 0;
    }
    if ((uVar4 != 0) && (uVar3 != 0)) {
      iVar2 = av_pix_fmt_desc_get();
      if (iVar2 == 0) {
        av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",
               0x298);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (-1 < (int)((uint)*(byte *)(iVar2 + 7) << 0x1a)) {
        if (*(int *)(param_1 + 0x44) < 0xf) {
          if (*(int *)(param_1 + 0x3c1c) == 0) {
            *(undefined1 **)(param_1 + 0x6db8) = &LAB_00033318_1;
            *(undefined1 **)(param_1 + 0x6dbc) = &LAB_00033288_1;
          }
          else {
            *(undefined1 **)(param_1 + 0x6db8) = &LAB_00033350_1;
            *(undefined1 **)(param_1 + 0x6dbc) = &LAB_000332d8_1;
          }
        }
        else if (*(int *)(param_1 + 0x3c1c) == 0) {
          *(undefined1 **)(param_1 + 0x6db8) = &LAB_0003340c_1;
          *(undefined1 **)(param_1 + 0x6dbc) = &LAB_00033380_1;
        }
        else {
          *(undefined1 **)(param_1 + 0x6db8) = &LAB_00033448_1;
          *(undefined1 **)(param_1 + 0x6dbc) = &LAB_000333d0_1;
        }
      }
    }
  }
  return;
}
