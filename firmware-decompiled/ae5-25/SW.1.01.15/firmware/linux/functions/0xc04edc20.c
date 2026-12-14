// 功能：创建 u32 数组 debugfs 文件：kmem_cache_alloc 分配数组指针与长度描述结构，填入参数后调用 debugfs_create_file_unsafe 建立文件。
// 名称：debugfs_create_u32_array
// 地址：0xc04edc20
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void debugfs_create_u32_array
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  *puVar1 = param_4;
  puVar1[1] = param_5;
  debugfs_create_file_unsafe(param_1,param_2,param_3,puVar1);
  return;
}
