// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x3fffffff。
// 名称：FUN_0008c484
// 地址：0x8c484
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0008c484(uint *param_1,uint *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint local_34 [4];
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;

  local_14 = param_3 >> 0x1e;
  local_34[1] = param_3 & 0x3fffffff;
  local_34[2] = local_34[1] << 1;
  local_24 = param_3 << 2;
  local_34[0] = 0;
  local_34[3] = local_34[1] ^ local_34[2];
  local_20 = local_34[1] ^ local_24;
  local_1c = local_34[2] ^ local_24;
  local_18 = local_34[1] ^ local_34[2] ^ local_24;
  uVar1 = local_34[param_4 & 7] ^ local_34[param_4 >> 3 & 7] << 3 ^ local_34[param_4 >> 6 & 7] << 6
          ^ local_34[param_4 >> 9 & 7] << 9 ^ local_34[param_4 >> 0xc & 7] << 0xc ^
          local_34[param_4 >> 0xf & 7] << 0xf ^ local_34[param_4 >> 0x12 & 7] << 0x12 ^
          local_34[param_4 >> 0x15 & 7] << 0x15 ^ local_34[param_4 >> 0x18 & 7] << 0x18 ^
          local_34[param_4 >> 0x1b & 7] << 0x1b ^ local_34[param_4 >> 0x1e] << 0x1e;
  uVar2 = local_34[param_4 >> 3 & 7] >> 0x1d ^ local_34[param_4 >> 6 & 7] >> 0x1a ^
          local_34[param_4 >> 9 & 7] >> 0x17 ^ local_34[param_4 >> 0xc & 7] >> 0x14 ^
          local_34[param_4 >> 0xf & 7] >> 0x11 ^ local_34[param_4 >> 0x12 & 7] >> 0xe ^
          local_34[param_4 >> 0x15 & 7] >> 0xb ^ local_34[param_4 >> 0x18 & 7] >> 8 ^
          local_34[param_4 >> 0x1b & 7] >> 5 ^ local_34[param_4 >> 0x1e] >> 2;
  if ((local_14 & 1) != 0) {
    uVar1 = uVar1 ^ param_4 << 0x1e;
    uVar2 = uVar2 ^ param_4 >> 2;
  }
  if ((local_14 & 2) != 0) {
    uVar1 = uVar1 ^ param_4 << 0x1f;
    uVar2 = uVar2 ^ param_4 >> 1;
  }
  *param_1 = uVar2;
  *param_2 = uVar1;
  return;
}
