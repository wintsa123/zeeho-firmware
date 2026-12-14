// 功能：分配游标 dentry（用于目录遍历 offset 游标）：__d_alloc 分配后置 DCACHE_CANT_MOUNT|DCACHE_DISCONNECTED 等标志（0x20000080），并给指定父目录加引用、填写 d_parent。
// 名称：d_alloc_cursor
// 地址：0xc04a1878
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * d_alloc_cursor(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;

  puVar1 = (uint *)__d_alloc(*(undefined4 *)(param_1 + 0x5c),0,param_3,param_4,param_4);
  if (puVar1 != (uint *)0x0) {
    *puVar1 = *puVar1 | 0x20000080;
    if (param_1 != 0) {
      lockref_get(param_1 + 0x54);
    }
    puVar1[4] = param_1;
  }
  return puVar1;
}
