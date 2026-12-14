// 功能：内部函数：中止执行流程或报告断言失败；调用 av_pix_fmt_desc_get、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0001a340，根据条件分支处理。
// 名称：FUN_0001a24c
// 地址：0x1a24c
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001a24c(ushort *param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  ushort *puVar9;
  int iVar10;
  ushort *puVar11;
  int iVar12;
  ushort *puVar13;
  uint uVar14;
  bool bVar15;

  iVar1 = *(int *)(param_7 + 0xc);
  iVar12 = *(int *)(param_7 + 0x10);
  iVar10 = *(int *)(param_7 + 0x1c);
  iVar2 = *(int *)(param_7 + 0x14);
  iVar3 = *(int *)(param_7 + 0x18);
  iVar4 = *(int *)(param_7 + 0x20);
  if (0 < param_6) {
    puVar11 = (ushort *)(param_2 + -2);
    puVar8 = param_1;
    puVar13 = (ushort *)(param_4 + 2);
    do {
      iVar5 = av_pix_fmt_desc_get(0x32);
      if (iVar5 == 0) {
LAB_0001a340:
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
      iVar5 = av_pix_fmt_desc_get(0x32);
      if (iVar5 == 0) goto LAB_0001a340;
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
      uVar6 = (uVar14 & 0xffff83e0) + (uVar7 & 0xffff83e0);
      uVar14 = (uVar14 + uVar7) - uVar6;
      uVar6 = uVar6 & 0x7e0;
      uVar7 = uVar14 & 0x3f;
      uVar14 = uVar14 & 0xfc00;
      puVar9 = puVar8 + 1;
      *puVar8 = (ushort)(uVar14 * iVar2 + uVar7 * iVar1 * 0x400 + uVar6 * iVar12 * 0x20 + 0x40010000
                        >> 0x11);
      puVar11 = puVar11 + 1;
      *puVar11 = (ushort)(uVar14 * iVar4 + uVar7 * iVar3 * 0x400 + uVar6 * iVar10 * 0x20 +
                          0x40010000 >> 0x11);
      puVar8 = puVar9;
      puVar13 = puVar13 + 2;
    } while (param_1 + param_6 != puVar9);
  }
  return;
}
