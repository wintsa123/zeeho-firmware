// 功能：MTD 读回调：封装 mtd_read_oob 读取一页数据与 OOB，按返回码区分成功、ECC 可纠正(-0x75)与其他错误，并设置输出错误状态与统计计数。
// 名称：yaffs_mtd_read
// 地址：0xc04f6ffc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
yaffs_mtd_read(int param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
              undefined4 param_6,undefined4 *param_7)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  int iStack_30;
  undefined4 uStack_2c;

  uVar4 = *(uint *)(param_1 + 8);
  lVar1 = (ulonglong)uVar4 * (ulonglong)param_2;
  uVar3 = *(undefined4 *)(param_1 + 0xb0);
  __memzero(&uStack_48,0x20);
  if (param_3 == 0) {
    param_4 = 0;
  }
  uStack_3c = param_6;
  uStack_2c = param_5;
  uStack_48 = 1;
  uStack_44 = param_4;
  iStack_30 = param_3;
  iVar2 = mtd_read_oob(uVar3,1,(int)lVar1,
                       uVar4 * ((int)param_2 >> 0x1f) + (int)((ulonglong)lVar1 >> 0x20),&uStack_48);
  if (iVar2 == 0) {
    uVar3 = 1;
    if (param_7 != (undefined4 *)0x0) {
      *param_7 = 1;
      uVar3 = 1;
    }
  }
  else {
    if (DAT_c081a3c0 << 0x11 < 0) {
      printk(&DAT_c075ca68,param_2,iVar2);
    }
    if (iVar2 == -0x75) {
      if (param_7 != (undefined4 *)0x0) {
        *param_7 = 2;
      }
      *(int *)(param_1 + 0xe6c) = *(int *)(param_1 + 0xe6c) + 1;
      return 1;
    }
    *(int *)(param_1 + 0xe70) = *(int *)(param_1 + 0xe70) + 1;
    uVar3 = 0;
    if (param_7 != (undefined4 *)0x0) {
      *param_7 = 3;
      return 0;
    }
  }
  return uVar3;
}
