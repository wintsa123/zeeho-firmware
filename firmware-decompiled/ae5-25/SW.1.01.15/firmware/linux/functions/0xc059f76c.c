// 功能：功能未能确认；可见对 kmem_cache_alloc、sdev_format_header_constprop_0 的调用。
// 名称：scmd_printk
// 地址：0xc059f76c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scmd_printk(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  if (param_2 == (int *)0x0) {
    return;
  }
  if ((param_2[0x19] != 0) && (iVar1 = kmem_cache_alloc(_DAT_c08424b0,0x2080020), iVar1 != 0)) {
    iVar3 = *(int *)(param_2[0x22] + 0x6c);
    if (iVar3 != 0) {
      iVar3 = iVar3 + 0xc;
    }
    uVar2 = sdev_format_header_constprop_0(iVar1,iVar3,*(undefined4 *)(param_2[0x22] + 0x98));
    if (uVar2 < 0x80) {
      vscnprintf(uVar2 + iVar1,0x80 - uVar2,param_3);
    }
    dev_printk(param_1,*param_2 + 0xe8,"%s",iVar1);
    kfree(iVar1);
  }
  return;
}
