// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003df5fa
// 地址：0x3df5fa
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_003df5fa(byte param_1)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;

  iVar1 = _DAT_05684040;
  bVar3 = false;
  if (4 < _DAT_0a08000c) {
    *(undefined1 *)(_DAT_05684040 + 0x5e) = 0;
    *(char *)(iVar1 + 0x5f) = (char)_DAT_0a08000c + -4;
    *(byte *)(iVar1 + 0x62) = param_1 & 0xe3;
    uVar2 = (*_DAT_05600001)();
    _DAT_04004040 = (_DAT_04004040 & 0xffffcfff) + 0x1000 & 0xfffffbff;
    _DAT_01004040 = _DAT_01004040 & 0x7f7fffff;
    FUN_003df45e(uVar2,_DAT_0a08000c);
    thunk_EXT_FUN_b4031002();
    bVar3 = -1 < (int)_DAT_05600001 << 6;
    if (-1 < (int)_DAT_05600001 << 0x1e) {
      bVar3 = false;
    }
  }
  return bVar3;
}
