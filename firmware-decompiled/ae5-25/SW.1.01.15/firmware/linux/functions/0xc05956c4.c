// 功能：功能未能确认；SCSI的归还路径（scsi_put_host_cmd_pool），调用 mutex_lock、software_udf、kmem_cache_destroy。
// 名称：scsi_put_host_cmd_pool
// 地址：0xc05956c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_put_host_cmd_pool(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x4c);
  mutex_lock(&DAT_c0822364);
  if (*(int *)(*(int *)(param_1 + 0x4c) + 0xb0) == 0) {
    puVar3 = (undefined4 *)&UNK_c082232c;
    if ((*(byte *)(param_1 + 0xe8) & 4) != 0) {
      puVar3 = &DAT_c0822348;
    }
    iVar2 = puVar3[2];
  }
  else {
    puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x4c) + 0xb4);
    iVar2 = puVar3[2];
  }
  if (iVar2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0595708);
    (*pcVar1)();
  }
  puVar3[2] = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    kmem_cache_destroy(*puVar3);
    kmem_cache_destroy(puVar3[1]);
    if (*(int *)(iVar4 + 0xb0) != 0) {
      scsi_free_host_cmd_pool(puVar3);
      *(undefined4 *)(iVar4 + 0xb4) = 0;
    }
  }
  mutex_unlock(&DAT_c0822364);
  return;
}
