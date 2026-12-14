// 功能：解绑 htb 类的过滤器绑定：类指针非空时递减其绑定计数（类+0x54）。
// 名称：htb_unbind_filter
// 地址：0xc06424cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void htb_unbind_filter(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    *(int *)(param_2 + 0x54) = *(int *)(param_2 + 0x54) + -1;
  }
  return;
}
