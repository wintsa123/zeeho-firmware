// 功能：功能未能确认；YAFFS的初始化路径（yaffs_init_raw_tnodes_and_objs），调用 software_udf、kmem_cache_alloc。
// 名称：yaffs_init_raw_tnodes_and_objs
// 地址：0xc04f7b60
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void yaffs_init_raw_tnodes_and_objs
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 *puVar2;

  if (*(int *)(param_1 + 0x15c) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04f7b9a);
    (*pcVar1)();
  }
  puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x2400040,param_3,0xc0842494,param_4);
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined4 **)(param_1 + 0x15c) = puVar2;
    puVar2[3] = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    *puVar2 = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[5] = puVar2 + 5;
    puVar2[6] = puVar2 + 5;
  }
  return;
}
