// 功能：实现 halrf_swap：复制、移动或整理数据；读写参数对象字段。
// 名称：halrf_swap
// 地址：0xf20e2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_swap(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  uVar1 = *param_2;
  *param_2 = *param_3;
  *param_3 = uVar1;
  return;
}
