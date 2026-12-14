// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024f7a，读写参数对象字段。
// 名称：FUN_0001f9e4
// 地址：0x1f9e4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001f9e4(uint *param_1,uint param_2)

{
  uint uVar1;
  uint *local_10;
  uint local_c;

  local_10 = param_1;
  local_c = param_2;
  FUN_00024f7a(&local_10);
  uVar1 = local_c * 0x10c7 - ((local_c >> 9) + (local_c >> 5));
  local_10 = local_10 + -0x1f156060;
  *param_1 = (int)local_10 * 0x1000000 | ((uint)local_10 >> 8 & 0xff) << 0x10 |
             ((uint)local_10 >> 0x10 & 0xff) << 8 | (uint)local_10 >> 0x18;
  param_1[1] = uVar1 * 0x1000000 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
  return;
}
