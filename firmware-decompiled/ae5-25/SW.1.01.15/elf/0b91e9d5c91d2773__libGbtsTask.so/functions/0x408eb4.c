// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00408eb4
// 地址：0x408eb4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00408eb4(void)

{
  int iVar1;
  uint uVar2;

  iVar1 = (*_DAT_39200001)();
  uVar2 = iVar1 - _DAT_7f8c0005 & 0xfffffff;
  if (((uint)(_DAT_18500015 >> 5) < (uint)_DAT_18500009 + (uint)_DAT_18500017) ||
     (0xfeff < _DAT_18500015)) {
    (*_DAT_18500005)(0x218,1,0,&DAT_18500005,0x16,0xb2,0);
    thunk_EXT_FUN_b403100a(&DAT_18500005,0x16);
  }
  else if (((uint)_DAT_0fec0009 * 6 < uVar2) && (_DAT_7f8c0005 != _DAT_781c0000)) {
    _DAT_781c0000 = _DAT_7f8c0005;
    _DAT_02190001 = uVar2;
    (*_DAT_18500005)(&DAT_02190001,1,0,&DAT_9ca80005,4,0xb9,0);
    (*_DAT_18500005)(0x218,1,0,&DAT_7f8c0005,0x16,0xba,0);
    (*_DAT_02500001)(DAT_02f80000,0x20000);
    return;
  }
  return;
}
