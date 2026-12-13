// 功能：功能未能确认；检查条件 param_2 != 0。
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
