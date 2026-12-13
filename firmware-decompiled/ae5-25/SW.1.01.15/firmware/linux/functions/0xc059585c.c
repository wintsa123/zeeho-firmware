// 功能：功能未能确认；SCSI的配置路径（scsi_setup_command_freelist），调用 mutex_lock、kmem_cache_alloc、scsi_free_host_cmd_pool。
// 名称：scsi_setup_command_freelist
// 地址：0xc059585c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 scsi_setup_command_freelist(int param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;

  iVar5 = *(int *)(param_1 + 0x4c);
  iVar4 = param_1 + 0x14;
  *(int *)(param_1 + 0x14) = iVar4;
  *(int *)(param_1 + 0x18) = iVar4;
  iVar7 = *(int *)(iVar5 + 0xb0);
  if ((*(byte *)(param_1 + 0xe8) & 4) == 0) {
    uVar6 = 0x24000c0;
  }
  else {
    uVar6 = 1;
  }
  mutex_lock(&DAT_c0822364);
  iVar8 = *(int *)(param_1 + 0x4c);
  if (*(int *)(iVar8 + 0xb0) == 0) {
    piVar3 = (int *)&UNK_c082232c;
    if ((*(byte *)(param_1 + 0xe8) & 4) != 0) {
      piVar3 = &DAT_c0822348;
    }
  }
  else {
    piVar3 = *(int **)(iVar8 + 0xb4);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
      if (piVar3 == (int *)0x0) goto LAB_c0595992;
      iVar2 = kasprintf(0x24000c0,"%s_cmd",*(undefined4 *)(iVar8 + 0x68));
      piVar3[3] = iVar2;
      iVar2 = kasprintf(0x24000c0,"%s_sense",*(undefined4 *)(iVar8 + 0x68));
      piVar3[4] = iVar2;
      if (iVar2 == 0 || piVar3[3] == 0) {
        scsi_free_host_cmd_pool(piVar3);
        goto LAB_c0595992;
      }
      bVar1 = *(byte *)(param_1 + 0xe8);
      piVar3[5] = 0x2000;
      if ((int)((uint)bVar1 << 0x1d) < 0) {
        piVar3[5] = 0x6000;
        piVar3[6] = 1;
      }
      if (*(int *)(iVar8 + 0xb0) != 0) {
        *(int **)(iVar8 + 0xb4) = piVar3;
      }
    }
  }
  iVar8 = piVar3[2];
  if (iVar8 != 0) {
LAB_c05958b2:
    piVar3[2] = iVar8 + 1;
    mutex_unlock(&DAT_c0822364);
    *(int **)(param_1 + 0x10) = piVar3;
    iVar5 = scsi_host_alloc_command(param_1,uVar6);
    if (iVar5 == 0) {
      scsi_put_host_cmd_pool(param_1);
      *(undefined4 *)(param_1 + 0x10) = 0;
      return 0xfffffff4;
    }
    iVar7 = *(int *)(param_1 + 0x14);
    *(int *)(iVar7 + 4) = iVar5 + 4;
    *(int *)(iVar5 + 4) = iVar7;
    *(int *)(iVar5 + 8) = iVar4;
    *(int *)(param_1 + 0x14) = iVar5 + 4;
    return 0;
  }
  iVar7 = kmem_cache_create(piVar3[3],iVar7 + 0xcc,0,piVar3[5],0);
  *piVar3 = iVar7;
  if (iVar7 != 0) {
    iVar7 = kmem_cache_create(piVar3[4],0x60,0,piVar3[5],0);
    piVar3[1] = iVar7;
    if (iVar7 != 0) {
      iVar8 = piVar3[2];
      goto LAB_c05958b2;
    }
    kmem_cache_destroy(*piVar3);
  }
  if (*(int *)(iVar5 + 0xb0) != 0) {
    scsi_free_host_cmd_pool(piVar3);
    *(undefined4 *)(iVar5 + 0xb4) = 0;
    mutex_unlock(&DAT_c0822364);
    *(undefined4 *)(param_1 + 0x10) = 0;
    return 0xfffffff4;
  }
LAB_c0595992:
  mutex_unlock(&DAT_c0822364);
  *(undefined4 *)(param_1 + 0x10) = 0;
  return 0xfffffff4;
}
