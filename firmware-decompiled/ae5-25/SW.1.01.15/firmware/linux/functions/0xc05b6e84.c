// 功能：功能未能确认；可见对 kmem_cache_alloc、cdrom_read_mech_status 的调用。
// 名称：cdrom_number_of_slots
// 地址：0xc05b6e84
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint cdrom_number_of_slots(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  *(undefined4 *)(param_1 + 0x1c) = 0;
  iVar1 = kmem_cache_alloc(_DAT_c08424c0,0x24000c0,0,0xc0842494,param_4);
  if (iVar1 == 0) {
    uVar3 = 0xfffffff4;
  }
  else {
    uVar3 = 1;
    iVar2 = cdrom_read_mech_status(param_1,iVar1);
    if (iVar2 == 0) {
      uVar3 = (uint)*(byte *)(iVar1 + 5);
    }
    kfree(iVar1);
  }
  return uVar3;
}
