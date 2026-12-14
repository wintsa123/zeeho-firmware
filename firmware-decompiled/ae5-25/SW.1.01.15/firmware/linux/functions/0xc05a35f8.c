// 功能：释放 scsi_cd 引用：清除注册位，调用 unregister_cdrom 注销光盘设备，释放磁盘并 kfree 结构。
// 名称：sr_kref_release
// 地址：0xc05a35f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void sr_kref_release(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  _clear_bit(*(uint *)(iVar1 + 0x168) & 0xfffff,0xc0849a90);
  unregister_cdrom(param_1 + -0x5c);
  *(undefined4 *)(iVar1 + 0x210) = 0;
  put_disk(iVar1);
  kfree(param_1 + -0x7c,extraout_r1,extraout_r2,param_4);
  return;
}
