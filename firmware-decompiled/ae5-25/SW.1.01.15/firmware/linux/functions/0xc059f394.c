// 功能：功能未能确认；可见对 kmem_cache_alloc、sdev_format_header_constprop_0 的调用。
// 名称：scsi_print_result
// 地址：0xc059f394
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scsi_print_result(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar1 = kmem_cache_alloc(_DAT_c08424b0,0x2080020);
  if (iVar1 == 0) {
    return;
  }
  iVar3 = *(int *)(param_1[0x22] + 0x6c);
  if (iVar3 != 0) {
    iVar3 = iVar3 + 0xc;
  }
  uVar2 = sdev_format_header_constprop_0(iVar1,iVar3,*(undefined4 *)(param_1[0x22] + 0x98));
  if (uVar2 < 0x80) {
    if (param_2 != 0) {
      iVar3 = scnprintf(iVar1 + uVar2,0x80 - uVar2,&DAT_c076c8d8,param_2);
      uVar2 = uVar2 + iVar3;
      if (0x7f < uVar2) {
        warn_slowpath_null("drivers/scsi/scsi_logging.c",0x198);
        goto LAB_c059f454;
      }
    }
    iVar3 = scnprintf(iVar1 + uVar2,0x80 - uVar2,"UNKNOWN(0x%02x) ",param_3);
    uVar2 = uVar2 + iVar3;
    if (uVar2 < 0x80) {
      iVar3 = scnprintf(iVar1 + uVar2,0x80 - uVar2,"Result: ");
      uVar2 = uVar2 + iVar3;
      if (uVar2 < 0x80) {
        iVar3 = scnprintf(iVar1 + uVar2,0x80 - uVar2,"hostbyte=0x%02x ",
                          *(undefined1 *)((int)param_1 + 0xc2));
        uVar2 = iVar3 + uVar2;
        if (uVar2 < 0x80) {
          scnprintf(uVar2 + iVar1,0x80 - uVar2,"driverbyte=0x%02x",
                    *(undefined1 *)((int)param_1 + 0xc3));
        }
        else {
          warn_slowpath_null("drivers/scsi/scsi_logging.c",0x1ae);
        }
      }
      else {
        warn_slowpath_null("drivers/scsi/scsi_logging.c",0x1a5);
      }
    }
    else {
      warn_slowpath_null("drivers/scsi/scsi_logging.c",0x1a1);
    }
  }
LAB_c059f454:
  dev_printk(&DAT_c074e7f8,*param_1 + 0xe8,"%s",iVar1);
  kfree(iVar1);
  return;
}
