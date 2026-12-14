// 功能：MTD 坏块检查回调：计算块字节偏移后调用 mtd_block_isbad 判断块是否坏，返回是否良好（返回值 0 表示非坏块）。
// 名称：yaffs_mtd_check_bad
// 地址：0xc04f6f6c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool yaffs_mtd_check_bad(int param_1,int param_2)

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
  if (DAT_c081a3c0 << 0x11 < 0) {
    printk(&DAT_c075ca28);
    iVar2 = extraout_r1;
  }
  lVar1 = (longlong)(iVar3 * iVar5) * (longlong)param_2;
  iVar2 = mtd_block_isbad(uVar4,iVar2,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20));
  return iVar2 == 0;
}
