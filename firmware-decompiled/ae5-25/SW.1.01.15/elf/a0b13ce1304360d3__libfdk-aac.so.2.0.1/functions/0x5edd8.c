// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000e56be、DAT_000e56bd，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005edd8
// 地址：0x5edd8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0005edd8(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar3 = 0;
  iVar4 = 1;
  while( true ) {
    if (param_1 == iVar4) {
      iVar4 = param_3 + 0x22;
      if ((param_2 != 0) && (param_1 - 5U < 2)) {
        iVar4 = param_3 + 0x25;
      }
      iVar3 = iVar3 * 0x10;
      uVar1 = (short)(ushort)(byte)(&DAT_000e56be)[iVar3] * 5 +
              (short)(ushort)(byte)(&DAT_000e56bd)[iVar3] * 5 +
              (short)(ushort)(byte)(&DAT_000e56bc)[iVar3] * 5 + iVar4 +
              (uint)(byte)(&DAT_000e56bf)[iVar3] * 4;
      uVar2 = uVar1 & 7;
      if (uVar2 != 0) {
        if (-1 < (int)-uVar1) {
          uVar2 = -(-uVar1 & 7);
        }
        uVar1 = uVar1 + (8 - uVar2);
      }
      iVar4 = uVar1 + 8;
      if (*(int *)(&UNK_000e56c4 + iVar3) != 0) {
        uVar2 = iVar4 + ((uint)(byte)(&DAT_000e56bc)[iVar3] + (uint)(byte)(&DAT_000e56bd)[iVar3] +
                        (uint)(byte)(&DAT_000e56be)[iVar3]) * 2;
        iVar4 = uVar2 + 0x10;
        uVar2 = uVar2 & 7;
        if (uVar2 != 0) {
          if (-1 < -iVar4) {
            uVar2 = -(-iVar4 & 7U);
          }
          return iVar4 + (8 - uVar2);
        }
      }
      return iVar4;
    }
    iVar3 = iVar3 + 1;
    if (iVar3 == 0xc) break;
    iVar4 = *(int *)(&UNK_000e56b8 + iVar3 * 0x10);
  }
  return -1;
}
