// 功能：内部函数：中止执行流程或报告断言失败；调用 av_pix_fmt_desc_get、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0001bd24，根据条件分支处理。
// 名称：FUN_0001bc30
// 地址：0x1bc30
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001bc30(undefined2 *param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  int iVar10;
  undefined2 *puVar11;
  int iVar12;
  ushort *puVar13;
  uint uVar14;
  bool bVar15;

  iVar12 = *(int *)(param_7 + 0x10);
  iVar1 = *(int *)(param_7 + 0x14);
  iVar10 = *(int *)(param_7 + 0x20);
  iVar2 = *(int *)(param_7 + 0xc);
  iVar3 = *(int *)(param_7 + 0x1c);
  iVar4 = *(int *)(param_7 + 0x18);
  if (0 < param_6) {
    puVar11 = (undefined2 *)(param_2 + -2);
    puVar8 = param_1;
    puVar13 = (ushort *)(param_4 + 2);
    do {
      iVar5 = av_pix_fmt_desc_get(0x3f);
      if (iVar5 == 0) {
LAB_0001bd24:
        av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",
               0x283);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if ((int)((uint)*(byte *)(iVar5 + 7) << 0x1f) < 0) {
        uVar14 = (puVar13[-1] & 0xff) << 8 | (uint)(puVar13[-1] >> 8);
      }
      else {
        uVar14 = (uint)puVar13[-1];
      }
      iVar5 = av_pix_fmt_desc_get(0x3f);
      if (iVar5 == 0) goto LAB_0001bd24;
      bVar15 = (int)((uint)*(byte *)(iVar5 + 7) << 0x1f) < 0;
      if (bVar15) {
        uVar7 = (uint)*puVar13 << 8 | (uint)(*puVar13 >> 8);
      }
      else {
        uVar7 = (uint)*puVar13;
      }
      if (bVar15) {
        uVar7 = uVar7 & 0xffff;
      }
      uVar6 = (uVar14 & 0xfffff0f0) + (uVar7 & 0xfffff0f0);
      uVar14 = (uVar14 + uVar7) - uVar6;
      uVar6 = uVar6 & 0x1f0;
      uVar7 = uVar14 & 0x1f00;
      uVar14 = uVar14 & 0x1f;
      puVar9 = puVar8 + 1;
      *puVar8 = (short)(uVar14 * iVar1 * 0x100 + uVar7 * iVar2 + uVar6 * iVar12 * 0x10 + 0x8002000
                       >> 0xe);
      puVar11 = puVar11 + 1;
      *puVar11 = (short)(uVar14 * iVar10 * 0x100 + uVar7 * iVar4 + uVar6 * iVar3 * 0x10 + 0x8002000
                        >> 0xe);
      puVar8 = puVar9;
      puVar13 = puVar13 + 2;
    } while (param_1 + param_6 != puVar9);
  }
  return;
}
