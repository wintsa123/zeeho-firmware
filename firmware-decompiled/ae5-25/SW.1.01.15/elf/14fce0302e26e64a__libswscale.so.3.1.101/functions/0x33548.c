// 功能：内部函数：中止执行流程或报告断言失败；调用 av_pix_fmt_desc_get、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 DAT_00045f10，根据条件分支处理。
// 名称：FUN_00033548
// 地址：0x33548
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00033548(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,
                 int param_7)

{
  int iVar1;
  short *psVar2;
  undefined2 uVar3;
  int iVar4;
  ushort *puVar6;
  ushort *puVar5;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  undefined2 *puVar11;

  iVar1 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x38));
  uVar10 = (*(byte *)(iVar1 + 9) & 0x7f) >> 3;
  if (uVar10 != 0xf) {
    uVar10 = *(uint *)(param_1 + 0x38);
    if (0xb < uVar10 - 0x141) {
      if (uVar10 - 0x29 < 0x1c) {
        uVar7 = ~(0xde003ffU >> (uVar10 - 0x29 & 0xff)) & 1;
      }
      else if (uVar10 < 0x1f) {
        uVar7 = ~(0x79f8060cU >> (uVar10 & 0xff)) & 1;
      }
      else {
        uVar7 = 1;
      }
      if (uVar10 - 0x123 < 4) {
        uVar7 = 0;
      }
      if (uVar7 != 0) {
        iVar4 = av_pix_fmt_desc_get();
        if (iVar4 == 0) {
          av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",
                 0x298);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if ((-1 < (int)((uint)*(byte *)(iVar4 + 7) << 0x1a)) && (*(int *)(param_1 + 0x38) != 0xb)) {
          uVar10 = (*(byte *)(iVar1 + 9) & 0x7f) >> 3;
          goto LAB_00033580;
        }
      }
    }
    uVar10 = 0xd;
  }
LAB_00033580:
  if (0 < param_3) {
    puVar11 = (undefined2 *)(param_2 + -2);
    iVar1 = 0;
    piVar8 = param_6;
    do {
      piVar9 = piVar8 + 1;
      if (param_7 < 1) {
        uVar3 = 0;
      }
      else {
        iVar4 = 0;
        psVar2 = (short *)(param_5 + iVar1 * 2);
        puVar5 = (ushort *)(param_4 + *piVar8 * 2);
        do {
          puVar6 = puVar5 + 1;
          iVar4 = (int)*psVar2 * (uint)*puVar5 + iVar4;
          psVar2 = psVar2 + 1;
          puVar5 = puVar6;
        } while (puVar6 != (ushort *)(param_4 + (*piVar8 + param_7) * 2));
        iVar4 = iVar4 >> uVar10;
        if (0x7ffe < iVar4) {
          iVar4 = 0x7fff;
        }
        uVar3 = (undefined2)iVar4;
      }
      iVar1 = iVar1 + param_7;
      puVar11 = puVar11 + 1;
      *puVar11 = uVar3;
      piVar8 = piVar9;
    } while (param_6 + param_3 != piVar9);
  }
  return;
}
