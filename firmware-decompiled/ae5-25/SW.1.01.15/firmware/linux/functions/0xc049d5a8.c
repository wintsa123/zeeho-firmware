// 功能：功能未能确认；可见对 fasync_remove_entry、kmem_cache_alloc 的调用。
// 名称：fasync_helper
// 地址：0xc049d5a8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fasync_helper(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_3 == 0) {
    uVar3 = fasync_remove_entry(param_2,param_4);
    return uVar3;
  }
  iVar1 = kmem_cache_alloc(DAT_c08009a4,0x24000c0);
  if (iVar1 == 0) {
    uVar3 = 0xfffffff4;
  }
  else {
    iVar2 = fasync_insert_entry(param_1,param_2,param_4,iVar1);
    if (iVar2 != 0) {
      kmem_cache_free(DAT_c08009a4,iVar1);
      return 0;
    }
    uVar3 = 1;
  }
  return uVar3;
}
