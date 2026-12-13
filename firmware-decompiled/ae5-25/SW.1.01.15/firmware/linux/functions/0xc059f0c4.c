// 功能：功能未能确认；可见对 kmem_cache_alloc、scnprintf 的调用。
// 名称：sdev_prefix_printk
// 地址：0xc059f0c4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sdev_prefix_printk(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  if (param_2 == 0) {
    return;
  }
  iVar1 = kmem_cache_alloc(_DAT_c08424b0,0x2080020);
  if (iVar1 == 0) {
    return;
  }
  if (param_3 == 0) {
    iVar4 = 0x80;
    iVar3 = iVar1;
  }
  else {
    uVar2 = scnprintf(iVar1,0x80,"[%s] ",param_3);
    if (0x7f < uVar2) {
      warn_slowpath_null("drivers/scsi/scsi_logging.c",0x47);
      goto LAB_c059f11a;
    }
    iVar4 = 0x80 - uVar2;
    iVar3 = iVar1 + uVar2;
  }
  vscnprintf(iVar3,iVar4,param_4);
LAB_c059f11a:
  dev_printk(param_1,param_2 + 0xe8,"%s",iVar1);
  kfree(iVar1);
  return;
}
