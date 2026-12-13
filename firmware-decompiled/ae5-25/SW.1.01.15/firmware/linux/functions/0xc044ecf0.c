// 功能：更新 clock_read_data。
// 名称：update_clock_read_data
// 地址：0xc044ecf0
// 组件：Linux
// 反编译器：Ghidra 12.2

void update_clock_read_data(undefined4 *param_1)

{
  DAT_c0816c70 = *param_1;
  DAT_c0816c74 = param_1[1];
  DAT_c0816c78 = param_1[2];
  DAT_c0816c7c = param_1[3];
  DAT_c0816c80 = param_1[4];
  DAT_c0816c84 = param_1[5];
  DAT_c0816c88 = param_1[6];
  DAT_c0816c8c = param_1[7];
  DAT_c0816c90 = param_1[8];
  DAT_c0816c94 = param_1[9];
  DAT_c0816c48 = *param_1;
  DAT_c0816c4c = param_1[1];
  DAT_c0816c50 = param_1[2];
  DAT_c0816c54 = param_1[3];
  DAT_c0816c58 = param_1[4];
  DAT_c0816c5c = param_1[5];
  DAT_c0816c60 = param_1[6];
  DAT_c0816c64 = param_1[7];
  DAT_c0816c68 = param_1[8];
  DAT_c0816c6c = param_1[9];
  DAT_c0816c40 = DAT_c0816c40 + 2;
  return;
}
