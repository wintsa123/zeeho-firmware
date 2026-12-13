// 功能：将调用转交给 kfree。
// 名称：os_desc_attr_release
// 地址：0xc05d10a0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d10a4) */

void os_desc_attr_release(undefined4 param_1)

{
  kfree(param_1);
  return;
}
