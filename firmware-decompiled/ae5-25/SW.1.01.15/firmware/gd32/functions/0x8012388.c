// 功能：合并首个控制字的配置位，将第四参数低十位与第三参数组合写入第三个字。
// 名称：FUN_08012388
// 地址：0x8012388
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08012388(uint *param_1,uint param_2,uint param_3,uint param_4)

{
  *param_1 = *param_1 & 0xfffffffd | param_2;
  param_1[2] = param_4 & 0x3ff | param_3;
  return;
}
