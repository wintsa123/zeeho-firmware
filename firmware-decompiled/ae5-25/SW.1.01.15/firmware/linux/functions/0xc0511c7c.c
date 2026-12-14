// 功能：Jitterentropy 搅拌池：用固定的 64 位初始常数对 64 位输入比特逐位执行循环移位/异或，将池状态扩散混合。
// 名称：jent_stir_pool
// 地址：0xc0511c7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void jent_stir_pool(uint *param_1)

{
  ulonglong uVar1;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_2c;

  uVar1 = 0x98badcfe10325476;
  for (uStack_2c = 0; uStack_3c = (uint)(uVar1 >> 0x20), uStack_40 = (uint)uVar1, uStack_2c < 0x40;
      uStack_2c = uStack_2c + 1) {
    if (((*param_1 >> (uStack_2c & 0xff) | param_1[1] << (0x20 - uStack_2c & 0xff) |
         param_1[1] >> (uStack_2c - 0x20 & 0xff)) & 1) != 0) {
      uVar1 = uVar1 ^ 0x67452301efcdab89;
    }
    uStack_3c = (uint)(uVar1 >> 0x20);
    uStack_40 = (uint)uVar1;
    uVar1 = jent_rol64(uStack_40,uStack_3c,1);
  }
  *param_1 = *param_1 ^ uStack_40;
  param_1[1] = param_1[1] ^ uStack_3c;
  return;
}
