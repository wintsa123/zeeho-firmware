// 功能：功能未能确认。
// 名称：ndisc_hash
// 地址：0xc06aa288
// 组件：Linux
// 反编译器：Ghidra 12.2

int ndisc_hash(uint *param_1,uint param_2,int *param_3)

{
  return *param_3 * (param_2 ^ *param_1) +
         param_3[2] * param_1[2] + param_3[1] * param_1[1] + param_3[3] * param_1[3];
}
