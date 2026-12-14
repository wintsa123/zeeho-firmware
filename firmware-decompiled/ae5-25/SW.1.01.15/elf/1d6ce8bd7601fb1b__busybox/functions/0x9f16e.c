// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_0008d824，操作全局量 UNK_000a57ec、UNK_000a58f2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009f16e
// 地址：0x9f16e
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0008d968) */
/* WARNING: Removing unreachable block (ram,0x0008d970) */
/* WARNING: Removing unreachable block (ram,0x0008d978) */
/* WARNING: Removing unreachable block (ram,0x0008d980) */
/* WARNING: Removing unreachable block (ram,0x0008d988) */
/* WARNING: Removing unreachable block (ram,0x0008d99e) */
/* WARNING: Removing unreachable block (ram,0x0008d9a6) */

uint FUN_0009f16e(uint param_1)

{
  byte *pbVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;

  if (param_1 < 0x80) {
    if (param_1 - 0x61 < 0x1a) {
      param_1 = param_1 & 0x5f;
    }
    return param_1;
  }
  iVar3 = FUN_0008d824();
  if (iVar3 == 0) {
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
  if (param_1 - 0x2d00 < 0x26) {
    return param_1 - 0x1c60;
  }
  if (param_1 - 0xab70 < 0x50) {
    return param_1 - 0x97d0;
  }
  puVar4 = (ushort *)&UNK_000a57ec;
  while (pbVar1 = (byte *)((int)puVar4 + 3), *pbVar1 != 0) {
    uVar5 = (uint)(char)puVar4[1];
    uVar2 = *puVar4;
    puVar4 = puVar4 + 2;
    if (param_1 - (uVar5 + uVar2) < (uint)*pbVar1) {
      if (uVar5 == 1) {
        uVar5 = param_1 - uVar2 & 1;
      }
      return param_1 - uVar5;
    }
  }
  iVar3 = 0;
  while (*(ushort *)(&UNK_000a58f2 + iVar3 * 4) != 0) {
    if (*(ushort *)(&UNK_000a58f2 + iVar3 * 4) == param_1) {
      return (uint)*(ushort *)(&UNK_000a58f0 + iVar3 * 4);
    }
    iVar3 = iVar3 + 1;
  }
  if ((param_1 - 0x10428 < 0x28) || (param_1 - 0x104d8 < 0x24)) {
    param_1 = param_1 - 0x28;
  }
  else {
    if (param_1 - 0x10cc0 < 0x33) {
      return param_1 - 0x40;
    }
    if (param_1 - 0x118c0 < 0x20) {
      return param_1 - 0x20;
    }
    if (0x21 < param_1 - 0x1e922) {
      return param_1;
    }
    param_1 = param_1 - 0x22;
  }
  return param_1;
}
