// 功能：解析 MBR 分区表并结合磁盘几何计算容量/柱面信息供 BIOS 使用。
// 名称：scsi_partsize.part.0
// 地址：0xc05969f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
scsi_partsize_part_0(int param_1,undefined4 param_2,undefined4 *param_3,int *param_4,uint *param_5)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar9 = param_1 + 0x40;
  iVar7 = 0;
  iVar3 = -1;
  do {
    if ((*(char *)(param_1 + 4) != '\0') &&
       (iVar5 = (*(byte *)(param_1 + 2) & 0xc0) * 4 + (uint)*(byte *)(param_1 + 3), iVar3 < iVar5))
    {
      iVar3 = iVar5;
      iVar7 = param_1;
    }
    param_1 = param_1 + 0x10;
  } while (param_1 != iVar9);
  if (iVar7 != 0) {
    bVar1 = *(byte *)(iVar7 + 6);
    uVar4 = (uint)*(byte *)(iVar7 + 5);
    uVar6 = bVar1 & 0x3f;
    iVar3 = (bVar1 & 0xc0) * 4 + (uint)*(byte *)(iVar7 + 7);
    if ((bVar1 & 0x3f) != 0) {
      iVar5 = uVar4 * uVar6 + uVar6;
      iVar9 = uVar4 + 1;
      iVar8 = *(int *)(iVar7 + 8) + *(int *)(iVar7 + 0xc);
      uVar2 = __udivsi3(iVar8 - iVar5,iVar9,*(int *)(iVar7 + 0xc),uVar4,param_4);
      iVar7 = __udivsi3(uVar2,uVar6);
      if ((uVar6 * (iVar3 * iVar9 + iVar9) == iVar8) ||
         (iVar3 == 0x3ff && iVar8 == uVar6 * (iVar7 * iVar9 + iVar9))) {
        *param_5 = uVar6;
        *param_4 = iVar9;
        uVar2 = __udivsi3(param_2,iVar5);
        *param_3 = uVar2;
        return 0;
      }
    }
  }
  return 0xffffffff;
}
