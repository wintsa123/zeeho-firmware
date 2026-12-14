// 功能：devcgroup_css_free 回调：调用 __dev_exception_clean 清空并释放所有异常规则，然后 kfree 释放 css 结构本身。
// 名称：devcgroup_css_free
// 地址：0xc0504814
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc050481a) */

void devcgroup_css_free(undefined4 param_1)

{
  __dev_exception_clean();
  kfree(param_1);
  return;
}
