// 功能：计算或延续 T10 DIF 校验和：优先调用 crypto_shash_update（desc 存在时）更新哈希，否则回退到表驱动 CRC-T10DIF 软件更新，返回 16 位结果或错误码。
// 名称：crc_t10dif_update
// 地址：0xc053fc74
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint crc_t10dif_update(ushort param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  ushort uStack_80;

  uStack_c0 = _DAT_c08480dc;
  uStack_bc = 0;
  uStack_80 = param_1;
  iVar1 = crypto_shash_update(&uStack_c0);
  if (iVar1 == 0) {
    return (uint)uStack_80;
  }
  uVar3 = crc_t10dif_update_part_0();
  uVar2 = crc_t10dif_update(0,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  return uVar2;
}
