// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00020888，使用字符串 "Distributed SAK parameter set"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007f36c
// 地址：0x7f36c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007f36c(int param_1)

{
  uint uVar1;

  if (param_1 != 0) {
    uVar1 = (uint)*(byte *)(param_1 + 3) | (*(byte *)(param_1 + 2) & 0xf) << 8;
    FUN_000204c8(2,"Distributed SAK parameter set");
    FUN_000204c8(2,"\tDistributed AN........: %d",*(byte *)(param_1 + 1) >> 6);
    FUN_000204c8(2,"\tConfidentiality Offset: %d",(*(byte *)(param_1 + 1) & 0x3f) >> 4);
    FUN_000204c8(2,"\tBody Length...........: %zu",uVar1);
    if (uVar1 != 0) {
      uVar1 = *(uint *)(param_1 + 4);
      FUN_000204c8(2,"\tKey Number............: %d",
                   uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                   uVar1 >> 0x18);
      FUN_00020888(2,"\tAES Key Wrap of SAK...:",param_1 + 8,0x18);
      return;
    }
  }
  return;
}
