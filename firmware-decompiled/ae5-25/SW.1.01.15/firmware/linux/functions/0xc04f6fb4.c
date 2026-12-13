// 功能：功能未能确认；YAFFS的标记路径（yaffs_mtd_mark_bad），调用 mtd_block_markbad。
// 名称：yaffs_mtd_mark_bad
// 地址：0xc04f6fb4
// 组件：Linux
// 反编译器：Ghidra 12.2

bool yaffs_mtd_mark_bad(int param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  iVar3 = *(int *)(param_1 + 8);
  iVar5 = *(int *)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0xb0);
  iVar2 = param_2;
  if (DAT_c081a3c0 << 0x1b < 0) {
    printk(&DAT_c075ca48);
    iVar2 = extraout_r1;
  }
  lVar1 = (longlong)(iVar3 * iVar5) * (longlong)param_2;
  iVar2 = mtd_block_markbad(uVar4,iVar2,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20));
  return iVar2 == 0;
}
