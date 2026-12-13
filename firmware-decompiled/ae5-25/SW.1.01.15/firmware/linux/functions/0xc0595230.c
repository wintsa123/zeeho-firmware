// 功能：功能未能确认；SCSI的释放路径（scsi_host_free_command），调用 kmem_cache_free。
// 名称：scsi_host_free_command
// 地址：0xc0595230
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scsi_host_free_command(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x10);
  if (*(int *)(param_2 + 0x7c) != 0) {
    kmem_cache_free(_DAT_c08498a0);
  }
  kmem_cache_free(puVar1[1],*(undefined4 *)(param_2 + 0x8c));
  kmem_cache_free(*puVar1,param_2,extraout_r2,param_4);
  return;
}
