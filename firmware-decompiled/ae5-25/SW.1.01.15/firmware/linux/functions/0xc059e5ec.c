// 功能：功能未能确认；SCSI的添加路径（scsi_dev_info_add_list），调用 kmem_cache_alloc。
// 名称：scsi_dev_info_add_list
// 地址：0xc059e5ec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 scsi_dev_info_add_list(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar2 = DAT_c0822910;
  if ((undefined4 **)DAT_c0822910 != &DAT_c0822910) {
    do {
      if (param_1 == puVar2[5]) {
        if (puVar2 < (undefined4 *)0xfffff001) {
          return 0xffffffef;
        }
        break;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c0822910);
  }
  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
  puVar2 = DAT_c0822914;
  if (puVar1 == (undefined4 *)0x0) {
    return 0xfffffff4;
  }
  *puVar1 = puVar1;
  puVar1[4] = param_2;
  puVar1[5] = param_1;
  *puVar1 = &DAT_c0822910;
  puVar1[1] = DAT_c0822914;
  DAT_c0822914 = puVar1;
  puVar1[2] = puVar1 + 2;
  puVar1[3] = puVar1 + 2;
  *puVar2 = puVar1;
  return 0;
}
