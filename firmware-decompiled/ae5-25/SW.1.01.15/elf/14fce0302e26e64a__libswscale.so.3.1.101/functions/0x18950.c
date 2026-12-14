// 功能：内部函数：中止执行流程或报告断言失败；调用 av_pix_fmt_desc_get、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_00018a06，根据条件分支处理。
// 名称：FUN_00018950
// 地址：0x18950
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00018950(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int *param_6)

{
  int iVar1;
  uint extraout_r2;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  int iVar7;
  undefined2 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;

  iVar9 = *param_6;
  iVar10 = param_6[1];
  iVar11 = param_6[2];
  if (0 < param_5) {
    puVar8 = (undefined2 *)(param_1 + -2);
    iVar7 = 0;
    puVar6 = (ushort *)(param_2 + 4);
    do {
      iVar1 = av_pix_fmt_desc_get(0x126);
      if (iVar1 == 0) {
LAB_00018a06:
        av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",
               0x283);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
        uVar4 = (puVar6[-2] & 0xff) << 8 | (uint)(puVar6[-2] >> 8);
      }
      else {
        uVar4 = (uint)puVar6[-2];
      }
      iVar1 = av_pix_fmt_desc_get(0x126);
      if (iVar1 == 0) goto LAB_00018a06;
      if ((int)((uint)*(byte *)(iVar1 + 7) << 0x1f) < 0) {
        uVar5 = (puVar6[-1] & 0xff) << 8 | (uint)(puVar6[-1] >> 8);
      }
      else {
        uVar5 = (uint)puVar6[-1];
      }
      iVar1 = av_pix_fmt_desc_get(0x126);
      if (iVar1 == 0) goto LAB_00018a06;
      iVar7 = iVar7 + 1;
      uVar3 = (uint)*(byte *)(iVar1 + 7) << 0x1f;
      bVar12 = (int)uVar3 < 0;
      if (bVar12) {
        uVar2 = (uint)*puVar6;
      }
      else {
        uVar3 = (uint)*puVar6;
        uVar2 = extraout_r2;
      }
      if (bVar12) {
        uVar3 = (uVar2 << 8 | uVar2 >> 8) & 0xffff;
      }
      puVar8 = puVar8 + 1;
      *puVar8 = (short)(uVar3 * iVar9 + uVar5 * iVar10 + uVar4 * iVar11 + 0x8004000 >> 0xf);
      puVar6 = puVar6 + 4;
    } while (param_5 != iVar7);
  }
  return;
}
