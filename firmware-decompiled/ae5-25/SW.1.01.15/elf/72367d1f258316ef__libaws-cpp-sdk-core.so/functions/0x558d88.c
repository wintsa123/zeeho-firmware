// 功能：CRC32C 硬件加速实现：用 CRC32 指令按字节、8字节和32字节块更新校验，先对齐地址并预取后续数据，尾部逐字节收尾。
// 名称：aws_checksums_crc32c_hw
// 地址：0x558d88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint aws_checksums_crc32c_hw(byte *param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int local_150;
  byte *local_14c;
  uint local_c;

  local_c = ~param_3;
  local_14c = param_1;
  for (local_150 = param_2; (((uint)local_14c & 7) != 0 && (0 < local_150));
      local_150 = local_150 + -1) {
    local_c = Crc32Calc(local_c,(uint)*local_14c);
    local_14c = local_14c + 1;
  }
  for (; 0x3f < local_150; local_150 = local_150 + -0x40) {
    HintPreloadData(local_14c + 0x180);
    uVar1 = Crc32Calc(local_c,*(undefined4 *)local_14c);
    uVar1 = Crc32Calc(uVar1,*(undefined4 *)(local_14c + 4));
    uVar1 = Crc32Calc(uVar1,*(undefined4 *)(local_14c + 8));
    uVar1 = Crc32Calc(uVar1,*(undefined4 *)(local_14c + 0xc));
    uVar1 = Crc32Calc(uVar1,*(undefined4 *)(local_14c + 0x10));
    uVar1 = Crc32Calc(uVar1,*(undefined4 *)(local_14c + 0x14));
    uVar1 = Crc32Calc(uVar1,*(undefined4 *)(local_14c + 0x18));
    uVar1 = Crc32Calc(uVar1,*(undefined4 *)(local_14c + 0x1c));
    uVar1 = Crc32Calc(uVar1,*(undefined4 *)(local_14c + 0x20));
    uVar1 = Crc32Calc(uVar1,*(undefined4 *)(local_14c + 0x24));
    uVar1 = Crc32Calc(uVar1,*(undefined4 *)(local_14c + 0x28));
    uVar1 = Crc32Calc(uVar1,*(undefined4 *)(local_14c + 0x2c));
    uVar1 = Crc32Calc(uVar1,*(undefined4 *)(local_14c + 0x30));
    uVar1 = Crc32Calc(uVar1,*(undefined4 *)(local_14c + 0x34));
    uVar1 = Crc32Calc(uVar1,*(undefined4 *)(local_14c + 0x38));
    local_c = Crc32Calc(uVar1,*(undefined4 *)(local_14c + 0x3c));
    local_14c = local_14c + 0x40;
  }
  for (; 7 < local_150; local_150 = local_150 + -8) {
    uVar1 = Crc32Calc(local_c,*(undefined4 *)local_14c);
    local_c = Crc32Calc(uVar1,*(undefined4 *)(local_14c + 4));
    local_14c = local_14c + 8;
  }
  for (; 0 < local_150; local_150 = local_150 + -1) {
    local_c = Crc32Calc(local_c,(uint)*local_14c);
    local_14c = local_14c + 1;
  }
  return ~local_c;
}
