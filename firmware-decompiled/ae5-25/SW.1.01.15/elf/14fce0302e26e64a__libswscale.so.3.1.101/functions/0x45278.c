// 功能：内部函数：中止执行流程或报告断言失败；调用 av_get_pix_fmt_name、av_log、av_pix_fmt_desc_get、abort，使用字符串 "No accelerated colorspace conversion found fr…"，并访问全局量 LAB_000430f0_1，按多分支选择处理路径。
// 名称：FUN_00045278
// 地址：0x45278
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

code * FUN_00045278(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;

  uVar1 = av_get_pix_fmt_name(*(undefined4 *)(param_1 + 0x38));
  uVar2 = av_get_pix_fmt_name(*(undefined4 *)(param_1 + 0x34));
  av_log(param_1,0x18,"No accelerated colorspace conversion found from %s to %s.\n",uVar1,uVar2);
  switch(*(undefined4 *)(param_1 + 0x34)) {
  case 2:
    pcVar3 = FUN_00042c04 + 1;
    break;
  case 3:
    pcVar3 = (code *)&LAB_000430f0_1;
    break;
  default:
    pcVar3 = (code *)0x0;
    break;
  case 10:
    pcVar3 = FUN_00045050 + 1;
    break;
  case 0x13:
  case 0x16:
    pcVar3 = FUN_00044384 + 1;
    break;
  case 0x14:
  case 0x17:
    pcVar3 = FUN_000447cc + 1;
    break;
  case 0x15:
  case 0x18:
    pcVar3 = FUN_00044c0c + 1;
    break;
  case 0x1b:
  case 0x1d:
    iVar5 = *(int *)(param_1 + 0x38);
    iVar4 = av_pix_fmt_desc_get(iVar5);
    if (iVar4 == 0) goto LAB_00045382;
    if (iVar5 == 0xb) {
      return FUN_000425d4 + 1;
    }
    if (*(char *)(iVar4 + 7) < '\0') {
      return FUN_000425d4 + 1;
    }
  case 0x1c:
  case 0x1e:
    iVar5 = *(int *)(param_1 + 0x38);
    iVar4 = av_pix_fmt_desc_get(iVar5);
    if (iVar4 == 0) {
LAB_00045382:
      av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",
             0x302);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (iVar5 == 0xb) {
      pcVar3 = FUN_00041f6c + 1;
    }
    else if (*(char *)(iVar4 + 7) < '\0') {
      pcVar3 = FUN_00041f6c + 1;
    }
    else {
      pcVar3 = (code *)&LAB_00041a64_1;
    }
    break;
  case 0x29:
  case 0x2a:
    pcVar3 = FUN_00040e78 + 1;
    break;
  case 0x2c:
  case 0x30:
    pcVar3 = FUN_000435e8 + 1;
    break;
  case 0x2e:
  case 0x32:
    pcVar3 = FUN_00043b04 + 1;
    break;
  case 0x3e:
  case 0x40:
    pcVar3 = FUN_00043fbc + 1;
    break;
  case 0x43:
  case 0x44:
    pcVar3 = FUN_00041470 + 1;
  }
  return pcVar3;
}
