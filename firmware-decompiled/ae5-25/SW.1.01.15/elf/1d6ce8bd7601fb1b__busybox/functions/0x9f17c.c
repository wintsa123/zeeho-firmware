// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_0009f160、FUN_0008d824，操作全局量 UNK_000a57ec、UNK_000a58f0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009f17c
// 地址：0x9f17c
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0008d990) */
/* WARNING: Removing unreachable block (ram,0x0008d998) */
/* WARNING: Removing unreachable block (ram,0x0008d9ae) */
/* WARNING: Removing unreachable block (ram,0x0008d9ec) */

uint FUN_0009f17c(uint param_1)

{
  ushort *puVar1;
  byte *pbVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  int iVar7;

  if (param_1 < 0x80) {
    uVar5 = FUN_0009f160();
    return uVar5;
  }
  iVar4 = FUN_0008d824();
  if (iVar4 == 0) {
    return param_1;
  }
  if (param_1 - 0x600 < 0xa00) {
    return param_1;
  }
  if (param_1 - 0x2e00 < 0x7840) {
    return param_1;
  }
  if (param_1 - 0xa800 < 0x353) {
    return param_1;
  }
  if (param_1 - 0xabc0 < 0x5340) {
    return param_1;
  }
  if (param_1 - 0x10a0 < 0x2e) {
    if (((param_1 < 0x10c6) || (param_1 == 0x10c7)) || (param_1 == 0x10cd)) {
      return param_1 + 0x1c60;
    }
    return param_1;
  }
  if (param_1 - 0x13a0 < 0x50) {
    return param_1 + 0x97d0;
  }
  puVar6 = (ushort *)&UNK_000a57ec;
  while (pbVar2 = (byte *)((int)puVar6 + 3), *pbVar2 != 0) {
    puVar1 = puVar6 + 1;
    uVar3 = *puVar6;
    puVar6 = puVar6 + 2;
    if (param_1 - uVar3 < (uint)*pbVar2) {
      if ((char)*puVar1 == 1) {
        return (param_1 + 1) - (param_1 - uVar3 & 1);
      }
      return (int)(char)*puVar1 + param_1;
    }
  }
  iVar4 = 0;
  while (*(ushort *)(&UNK_000a58f0 + iVar4 * 4) != 0) {
    if (*(ushort *)(&UNK_000a58f0 + iVar4 * 4) == param_1) {
      return (uint)*(ushort *)(&UNK_000a58f0 + (iVar4 * 2 + 1) * 2);
    }
    iVar4 = iVar4 + 1;
  }
  if ((param_1 - 0x10400 < 0x28) || (param_1 - 0x104b0 < 0x24)) {
    iVar7 = param_1 - 0x28;
    iVar4 = 0x50;
  }
  else {
    if (param_1 - 0x10c80 < 0x33) {
      return param_1 + 0x40;
    }
    if (param_1 - 0x118a0 < 0x20) {
      return param_1 + 0x20;
    }
    if (0x21 < param_1 - 0x1e900) {
      return param_1;
    }
    iVar7 = param_1 - 0x22;
    iVar4 = 0x44;
  }
  return iVar4 + iVar7;
}
