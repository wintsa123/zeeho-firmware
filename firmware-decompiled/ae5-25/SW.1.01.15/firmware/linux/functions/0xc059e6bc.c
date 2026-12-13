// 功能：功能未能确认；SCSI的添加路径（scsi_dev_info_list_add_keyed），调用 kmem_cache_alloc、scsi_strcpy_devinfo、simple_strtoul。
// 名称：scsi_dev_info_list_add_keyed
// 地址：0xc059e6bc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
scsi_dev_info_list_add_keyed
          (int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  puVar4 = DAT_c0822910;
  if ((undefined4 **)DAT_c0822910 != &DAT_c0822910) {
    do {
      if (param_6 == puVar4[5]) {
        if ((undefined4 *)0xfffff000 < puVar4) {
          return puVar4;
        }
        piVar1 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
        if (piVar1 == (int *)0x0) {
          printk(&DAT_c076bb60,"scsi_dev_info_list_add_keyed");
          return (undefined4 *)&DAT_fffffff4;
        }
        scsi_strcpy_devinfo("vendor",piVar1 + 2,8,param_2,param_1);
        scsi_strcpy_devinfo("model",piVar1 + 4,0x10,param_3,param_1);
        if (param_4 == 0) {
          piVar1[9] = param_1;
          piVar1[8] = param_5;
        }
        else {
          iVar2 = simple_strtoul(param_4,0);
          piVar1[9] = param_1;
          piVar1[8] = iVar2;
        }
        if (param_1 == 0) {
          iVar2 = puVar4[2];
          *(int **)(iVar2 + 4) = piVar1;
          *piVar1 = iVar2;
          piVar1[1] = (int)(puVar4 + 2);
          puVar4[2] = piVar1;
          return (undefined4 *)0x0;
        }
        puVar3 = (undefined4 *)puVar4[3];
        puVar4[3] = piVar1;
        *piVar1 = (int)(puVar4 + 2);
        piVar1[1] = (int)puVar3;
        *puVar3 = piVar1;
        return (undefined4 *)0x0;
      }
      puVar4 = (undefined4 *)*puVar4;
    } while ((undefined4 **)puVar4 != &DAT_c0822910);
  }
  return (undefined4 *)&DAT_ffffffea;
}
