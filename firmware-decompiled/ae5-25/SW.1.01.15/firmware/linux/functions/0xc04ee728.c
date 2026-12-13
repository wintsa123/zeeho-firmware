// 功能：功能未能确认；YAFFS的同步路径（yaffs_sync_object），调用 yaffs_gross_lock、yaffs_flush_file、yaffs_gross_unlock。
// 名称：yaffs_sync_object
// 地址：0xc04ee728
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
yaffs_sync_object(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x28) + 0x120);
  uVar1 = *(undefined4 *)(iVar2 + 8);
  if ((DAT_c081a3c0 & 0x100002) != 0) {
    printk(&DAT_c075a8ac);
  }
  yaffs_gross_lock(uVar1);
  yaffs_flush_file(iVar2,1,param_7,0,param_4);
  yaffs_gross_unlock(uVar1);
  return 0;
}
