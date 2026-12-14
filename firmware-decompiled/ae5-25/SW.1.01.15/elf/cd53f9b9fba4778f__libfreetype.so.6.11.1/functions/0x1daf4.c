// 功能：实现 ft_gray_for_premultiplied_srgb_bgra：处理相关业务逻辑；调用 FT_MulDiv，根据条件分支处理。
// 名称：ft_gray_for_premultiplied_srgb_bgra
// 地址：0x1daf4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint ft_gray_for_premultiplied_srgb_bgra
               (undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;

  uVar10 = (uint)(byte)param_1[3];
  if (uVar10 == 0) {
    return 0;
  }
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  iVar6 = FT_MulDiv(*param_1,0x10000,uVar10,param_4,param_4);
  iVar7 = FT_MulDiv(uVar1,0x10000,uVar10);
  iVar8 = FT_MulDiv(uVar2,0x10000,uVar10);
  lVar3 = (longlong)iVar6 * (longlong)iVar6 +
          (ulonglong)((int)((longlong)iVar6 * (longlong)iVar6 >> 0x3f) + 0x8000);
  uVar11 = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
  lVar3 = (longlong)iVar7 * (longlong)iVar7 +
          (ulonglong)((int)((longlong)iVar7 * (longlong)iVar7 >> 0x3f) + 0x8000);
  uVar12 = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
  lVar3 = (longlong)iVar8 * (longlong)iVar8 +
          (ulonglong)((int)((longlong)iVar8 * (longlong)iVar8 >> 0x3f) + 0x8000);
  uVar9 = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
  lVar3 = (longlong)(int)uVar11 * 0x127b + (ulonglong)(((int)uVar11 >> 0x1f) + 0x8000);
  lVar4 = (longlong)(int)uVar12 * 0xb717 + (ulonglong)(((int)uVar12 >> 0x1f) + 0x8000);
  lVar5 = (longlong)(int)uVar9 * 0x366d + (ulonglong)(((int)uVar9 >> 0x1f) + 0x8000);
  lVar3 = (longlong)(int)(uVar10 << 8) *
          (longlong)
          (int)(0xffff - (((uint)lVar5 >> 0x10 | (int)((ulonglong)lVar5 >> 0x20) * 0x10000) +
                          ((uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000) +
                         ((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000)));
  return (uint)(lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000)) >> 0x18;
}
