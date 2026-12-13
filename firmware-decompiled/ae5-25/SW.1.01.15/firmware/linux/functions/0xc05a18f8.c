// 功能：功能未能确认；可见对 scsi_autopm_get_device、async_synchronize_full_domain 的调用。
// 名称：sd_remove
// 地址：0xc05a18f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sd_remove(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_1 + 0x4c);
  uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x140) + 0x168);
  scsi_autopm_get_device(*(undefined4 *)(iVar1 + 4));
  async_synchronize_full_domain(&DAT_c0822370);
  async_synchronize_full_domain(&DAT_c0822320);
  device_del(iVar1 + 8);
  del_gendisk(*(undefined4 *)(iVar1 + 0x140));
  sd_shutdown(param_1);
  blk_register_region(uVar2,0x10,0,0xc059f92d,0,0);
  mutex_lock(&DAT_c08229fc);
  *(undefined4 *)(param_1 + 0x4c) = 0;
  put_device(iVar1 + 8);
  mutex_unlock(&DAT_c08229fc);
  return 0;
}
