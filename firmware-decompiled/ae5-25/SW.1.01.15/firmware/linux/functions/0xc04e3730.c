// 功能：功能未能确认；FUSE的读取路径（fuse_short_read），调用 __memzero、warn_slowpath_null、flush_dcache_page。
// 名称：fuse_short_read
// 地址：0xc04e3730
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fuse_short_read(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  int iStack_20;

  uVar6 = *(uint *)(param_1 + 0x88);
  iVar7 = *(int *)(*(int *)(param_2 + 0x1c) + 600);
  if ((*(byte *)(iVar7 + 0xb0) & 0x40) == 0) {
    uVar1 = *(uint *)(**(int **)(param_1 + 0xe0) + 8);
    if (param_4 == *(int *)(param_2 + 0x15c) && param_3 == *(int *)(param_2 + 0x158)) {
      iVar8 = *(int *)(param_2 + 0x34);
      uVar3 = uVar1 * 0x1000;
      uVar4 = uVar3 + uVar6;
      iVar5 = (uVar1 >> 0x14) + (uint)CARRY4(uVar3,uVar6);
      bVar9 = uVar4 < *(uint *)(param_2 + 0x30);
      if (((int)((iVar5 - iVar8) - (uint)bVar9) < 0 !=
           (SBORROW4(iVar5,iVar8) != SBORROW4(iVar5 - iVar8,(uint)bVar9))) &&
         (-1 < *(int *)(param_2 + 0x184) << 0x1d)) {
        uVar6 = *(uint *)(iVar7 + 0x230);
        iVar2 = uVar6 + 1;
        *(int *)(iVar7 + 0x230) = iVar2;
        iVar8 = *(int *)(iVar7 + 0x234) + (uint)(0xfffffffe < uVar6);
        *(int *)(iVar7 + 0x234) = iVar8;
        *(int *)(param_2 + 0x158) = iVar2;
        *(int *)(param_2 + 0x15c) = iVar8;
        *(uint *)(param_2 + 0x30) = uVar4;
        *(int *)(param_2 + 0x34) = iVar5;
      }
    }
    return;
  }
  uVar3 = uVar6 >> 0xc;
  uVar1 = uVar6 & 0xfff;
  if (uVar6 >> 0xc < *(uint *)(param_1 + 0xf8)) {
    uVar6 = (uint)&iStack_20 & 0xffffe000;
    iStack_20 = param_4;
    do {
      iVar7 = *(int *)(*(int *)(param_1 + 0xe0) + uVar3 * 4);
      *(int *)(*(int *)(uVar6 + 0xc) + 0x468) = *(int *)(*(int *)(uVar6 + 0xc) + 0x468) + 1;
      __memzero(uVar1 + (iVar7 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000,0x1000 - uVar1);
      *(int *)(*(int *)(uVar6 + 0xc) + 0x468) = *(int *)(*(int *)(uVar6 + 0xc) + 0x468) + -1;
      if (*(int *)(*(int *)(uVar6 + 0xc) + 0x468) < 0) {
        warn_slowpath_null("include/linux/uaccess.h",0x12);
      }
      uVar3 = uVar3 + 1;
      flush_dcache_page(iVar7);
      uVar1 = 0;
    } while (uVar3 < *(uint *)(param_1 + 0xf8));
  }
  return;
}
