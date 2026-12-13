// 功能：按位合并七项设置，保留原控制字掩码 0x3040 对应位，随后清除第八个字的位 11。
// 名称：FUN_0801298a
// 地址：0x801298a
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801298a(uint *param_1,uint *param_2)

{
  *param_1 = *param_2 | param_2[1] | param_2[2] | param_2[3] | param_2[4] | param_2[5] | param_2[6]
             | *param_1 & 0x3040;
  param_1[7] = param_1[7] & 0xfffff7ff;
  return;
}
