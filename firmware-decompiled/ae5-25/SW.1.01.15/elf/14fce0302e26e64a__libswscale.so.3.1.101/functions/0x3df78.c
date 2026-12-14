// 功能：内部函数：中止执行流程或报告断言失败；调用 av_get_pix_fmt_name、av_log、av_pix_fmt_desc_get、abort，使用字符串 "internal error %s -> %s converter "，并访问全局量 DAT_00045f10，按多分支选择处理路径。
// 名称：FUN_0003df78
// 地址：0x3df78
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

int FUN_0003df78(int param_1,int *param_2,int *param_3,int param_4,int param_5,int *param_6,
                int *param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar9 = *(int *)(param_1 + 0x38);
  iVar7 = *param_2;
  iVar5 = *param_6;
  iVar8 = *(int *)(param_1 + 0x34);
  iVar4 = *param_7;
  if (iVar9 == 0x42) {
    switch(iVar8) {
    case 2:
    case 3:
      pcVar6 = FUN_000356cc + 1;
      break;
    default:
switchD_0003dfac_caseD_4:
      uVar2 = av_get_pix_fmt_name(iVar9);
      uVar3 = av_get_pix_fmt_name(iVar8);
      av_log(param_1,0x10,"internal error %s -> %s converter\n",uVar2,uVar3);
      return param_5;
    case 0x1b:
    case 0x1d:
      pcVar6 = FUN_000356a0 + 1;
      break;
    case 0x1c:
    case 0x1e:
      pcVar6 = FUN_00035674 + 1;
    }
  }
  else {
    iVar1 = av_pix_fmt_desc_get(iVar9);
    if (iVar1 == 0) {
      av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",
             0x337);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if ((*(byte *)(iVar1 + 7) & 0x42) == 0) goto switchD_0003dfac_caseD_4;
    if (iVar8 < 4) {
      if (iVar8 < 2) goto switchD_0003dfac_caseD_4;
      pcVar6 = sws_convertPalette8ToPacked24 + 1;
    }
    else {
      if (3 < iVar8 - 0x1bU) goto switchD_0003dfac_caseD_4;
      pcVar6 = sws_convertPalette8ToPacked32 + 1;
    }
  }
  if (0 < param_5) {
    iVar5 = param_4 * iVar4 + iVar5;
    iVar4 = 0;
    do {
      (*pcVar6)(iVar7,iVar5,*(undefined4 *)(param_1 + 8),param_1 + 0x4a0);
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + *param_7;
      iVar7 = iVar7 + *param_3;
    } while (param_5 != iVar4);
  }
  return param_5;
}
