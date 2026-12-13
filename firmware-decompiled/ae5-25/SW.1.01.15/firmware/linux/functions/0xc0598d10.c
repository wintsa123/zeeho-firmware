// 功能：功能未能确认；SCSI的初始化路径（scsi_init_request），调用 kmem_cache_alloc。
// 名称：scsi_init_request
// 地址：0xc0598d10
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 scsi_init_request(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
  *(int *)(param_2 + 0x174) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
