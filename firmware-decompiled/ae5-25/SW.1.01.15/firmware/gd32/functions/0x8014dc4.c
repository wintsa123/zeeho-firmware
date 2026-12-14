// 功能：从 0x20007dd1 起的缓存提取多字节数据，调整字节顺序后写入输出，返回零。
// 名称：FUN_08014dc4
// 地址：0x8014dc4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08014dc4(int *param_1)

{
  uint uVar1;
  undefined1 uVar2;
  int local_14;
  undefined3 local_f;
  undefined1 uStack_c;

  uVar2 = DAT_20007dd9;
  local_14 = _DAT_20007dd1 << 8;
  uVar1 = (uint)_DAT_20007dd1 >> 0x18;
  local_f = (undefined3)_DAT_20007dd5;
  uStack_c = (undefined1)((uint)_DAT_20007dd5 >> 0x18);
  *param_1 = local_14;
  param_1[1] = CONCAT31(local_f,(char)uVar1);
  *(ushort *)(param_1 + 2) = CONCAT11(uVar2,uStack_c);
  return 0;
}
