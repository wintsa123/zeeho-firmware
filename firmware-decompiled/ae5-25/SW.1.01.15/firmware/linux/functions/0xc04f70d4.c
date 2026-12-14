// 功能：MTD 写回调：处理数据/OOB 指针为空时清零，构造 mtd_oob_ops 调用 mtd_write_oob 写一页数据与标签，失败时打印调试信息并返回是否成功。
// 名称：yaffs_mtd_write
// 地址：0xc04f70d4
// 组件：Linux
// 反编译器：Ghidra 12.2

bool yaffs_mtd_write(int param_1,uint param_2,int param_3,int param_4,int param_5,int param_6)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_3c;
  int iStack_30;
  int iStack_2c;

  uVar2 = *(undefined4 *)(param_1 + 0xb0);
  if (DAT_c081a3c0 << 0x11 < 0) {
    printk(&DAT_c075ca9c,param_1,param_2,param_3,param_4,param_5,param_6);
  }
  iVar4 = (int)param_2 >> 0x1f;
  if (param_3 == 0 || param_4 == 0) {
    if (param_5 == 0 || param_6 == 0) {
      lVar1 = (ulonglong)*(uint *)(param_1 + 8) * (ulonglong)param_2;
      uVar3 = (undefined4)lVar1;
      iVar4 = *(uint *)(param_1 + 8) * iVar4 + (int)((ulonglong)lVar1 >> 0x20);
      __memzero(&uStack_48,0x20);
      param_4 = 0;
      param_6 = 0;
      param_3 = 0;
      param_5 = 0;
    }
    else {
      lVar1 = (ulonglong)*(uint *)(param_1 + 8) * (ulonglong)param_2;
      uVar3 = (undefined4)lVar1;
      iVar4 = *(uint *)(param_1 + 8) * iVar4 + (int)((ulonglong)lVar1 >> 0x20);
      __memzero(&uStack_48,0x20);
      param_4 = 0;
      param_3 = 0;
    }
  }
  else if (param_6 == 0 || param_5 == 0) {
    lVar1 = (ulonglong)*(uint *)(param_1 + 8) * (ulonglong)param_2;
    uVar3 = (undefined4)lVar1;
    iVar4 = *(uint *)(param_1 + 8) * iVar4 + (int)((ulonglong)lVar1 >> 0x20);
    __memzero(&uStack_48,0x20);
    param_6 = 0;
    param_5 = 0;
  }
  else {
    lVar1 = (ulonglong)*(uint *)(param_1 + 8) * (ulonglong)param_2;
    uVar3 = (undefined4)lVar1;
    iVar4 = *(uint *)(param_1 + 8) * iVar4 + (int)((ulonglong)lVar1 >> 0x20);
    __memzero(&uStack_48,0x20);
  }
  uStack_48 = 1;
  iStack_2c = param_5;
  iStack_44 = param_4;
  iStack_3c = param_6;
  iStack_30 = param_3;
  iVar4 = mtd_write_oob(uVar2,param_5,uVar3,iVar4,&uStack_48);
  if ((iVar4 != 0) && (DAT_c081a3c0 << 0x11 < 0)) {
    printk(&DAT_c075cad0,param_2,iVar4);
  }
  return iVar4 == 0;
}
