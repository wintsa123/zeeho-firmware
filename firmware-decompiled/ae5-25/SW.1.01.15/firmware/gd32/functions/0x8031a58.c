// 功能：遍历存储块描述符，累加符合条件的块长度并将结果换算成字节偏移。
// 名称：FUN_08031a58
// 地址：0x8031a58
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_08031a58(int param_1)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;

  iVar1 = 0;
  puVar3 = _DAT_20006fe4;
  do {
    if ((*(char *)((int)puVar3 + 5) == *(char *)((int)_DAT_20006fe4 + param_1 * 8 + 5)) &&
       (*puVar3 < _DAT_20006fe4[param_1 * 4])) {
      iVar2 = (int)(uint)puVar3[1] >> 2;
      if ((puVar3[1] & 3) != 0) {
        iVar2 = iVar2 + 1;
      }
      iVar1 = iVar1 + iVar2;
    }
    puVar3 = puVar3 + 4;
  } while (puVar3 != _DAT_20006fe4 + 0x138);
  return iVar1 << 2;
}
