// 功能：功能未能确认；SCSI的分配路径（scsi_host_alloc_command），调用 kmem_cache_alloc、kmem_cache_free。
// 名称：scsi_host_alloc_command
// 地址：0xc05951cc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int scsi_host_alloc_command(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)(param_1 + 0x10);
  iVar1 = kmem_cache_alloc(*puVar3,puVar3[6] | param_2 | 0x8000,param_3,puVar3[6] | param_2,param_4)
  ;
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = kmem_cache_alloc(puVar3[1],puVar3[6] | param_2);
  *(int *)(iVar1 + 0x8c) = iVar2;
  if (iVar2 != 0) {
    if (*(uint *)(param_1 + 0x110) < 8) {
      return iVar1;
    }
    iVar2 = kmem_cache_alloc(_DAT_c08498a0,param_2 | 0x8000,extraout_r2,&DAT_c08498a0,param_4);
    *(int *)(iVar1 + 0x7c) = iVar2;
    if (iVar2 != 0) {
      return iVar1;
    }
    kmem_cache_free(puVar3[1],*(undefined4 *)(iVar1 + 0x8c));
  }
  kmem_cache_free(*puVar3,iVar1);
  return 0;
}
