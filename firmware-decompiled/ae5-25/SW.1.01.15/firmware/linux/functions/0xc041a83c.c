// 功能：功能未能确认；可见对 proc_mkdir、printk 的调用。
// 名称：psu_create_procfs_entry
// 地址：0xc041a83c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 psu_create_procfs_entry(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = proc_mkdir("sp_psu",0);
  if (iVar1 == 0) {
    printk(&DAT_c074c180);
    uVar2 = 0xfffffff4;
  }
  else {
    iVar1 = proc_create_data(&DAT_c074c1b0,0x1b6,iVar1,&DAT_c0806034,0);
    if (iVar1 == 0) {
      printk(&DAT_c074c1b4);
      uVar2 = 0xfffffff4;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
