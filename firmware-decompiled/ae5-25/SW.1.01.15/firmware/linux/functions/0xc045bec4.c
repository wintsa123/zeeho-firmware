// 功能：将调用转交给 kfree。
// 名称：cpuset_css_free
// 地址：0xc045bec4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045bec8) */

void cpuset_css_free(undefined4 param_1)

{
  kfree(param_1);
  return;
}
