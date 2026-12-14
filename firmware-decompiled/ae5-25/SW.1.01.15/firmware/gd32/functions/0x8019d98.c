// 功能：RS485 发送回调（表项 0x805beb4）。检查并扣减 0x20001428 的待发计数，将 0x2000103e 的字段打包到输出并返回是否有数据。
// 名称：FUN_08019d98
// 地址：0x8019d98
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_08019d98(int param_1)

{
  bool bVar1;
  ushort uVar2;

  uVar2 = _DAT_2000103e;
  bVar1 = DAT_20001428 != '\0';
  if (bVar1) {
    DAT_20001428 = DAT_20001428 + -1;
    _DAT_20001430 = (uint)_DAT_2000103e;
    *(char *)(param_1 + 0x20) = (char)(_DAT_2000103e >> 8);
    *(char *)(param_1 + 0x21) = (char)uVar2;
  }
  return bVar1;
}
