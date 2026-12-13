// 功能：在按编号排列的表中二分查找，命中时将位置写入输出参数并返回 1。
// 名称：FUN_0802e21c
// 地址：0x802e21c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0802e21c(uint param_1,undefined2 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = 0;
  if (_DAT_20006aa0 != 0) {
    uVar2 = (uint)(ushort)(_DAT_20006aa0 - 1);
  }
  uVar4 = 0;
  do {
    uVar1 = uVar4 + uVar2;
    uVar3 = uVar1 >> 1;
    uVar1 = (uint)*(ushort *)(&DAT_080575d8 + ((uVar1 & 0xfffffffe) + ((int)uVar1 >> 1)) * 4);
    if (uVar1 == 2) {
      return 0;
    }
    if (param_1 < uVar1) {
      uVar2 = uVar3 - 1 & 0xffff;
    }
    else {
      if (param_1 <= uVar1) {
        *param_2 = (short)uVar3;
        return 1;
      }
      uVar4 = uVar3 + 1 & 0xffff;
    }
  } while (uVar4 <= uVar2);
  return 0;
}
