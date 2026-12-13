// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0042a838
// 地址：0x42a838
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042a838(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;

  local_28 = _DAT_78280005;
  if (_DAT_78280005 == 0) {
    (*_DAT_79a40001)(0,&DAT_0ca00000,_DAT_7090000d & 8,0x85);
    return;
  }
  FUN_0042a5f0(&local_34);
  iVar1 = (*_DAT_39080001)();
  if (0x8000000 < (_DAT_7c440005 - iVar1 & 0xfffffff)) {
    iVar1 = FUN_0042a6c2(local_34,local_30,local_2c,local_28);
    if ((iVar1 != 0) && ((DAT_f002000b & 1) != 0)) {
      iVar2 = thunk_EXT_FUN_b403100a(_DAT_7c44001d);
      _DAT_7c440009 = thunk_EXT_FUN_b403100a(iVar2 * 100,(uint)(_DAT_7c440021 >> 2) + iVar2);
      iVar3 = thunk_EXT_FUN_b403100a((uint)_DAT_f0020005 << 5,10);
      iVar4 = (*_DAT_39204770)();
      uVar5 = thunk_EXT_FUN_b403100a
                        (_DAT_7c44000d << 3,
                         (iVar3 + (iVar4 - _DAT_7c440005) & 0xfffffff) * 0x5000 >> 0x10);
      FUN_003ff7de(local_28,iVar2,uVar5);
    }
    _DAT_8f5c006d = local_2c;
    _DAT_8f5c0069 = local_30;
    _DAT_8f5c0065 = local_34;
    _DAT_8fc00011 = (uint)DAT_7c64000d;
    if ((int)((uint)DAT_7998000b * 0x40000000) < 0) {
      DAT_09130005 = DAT_09130005 + 1;
      if ((9 < DAT_09130005) || (iVar1 != 0)) {
        DAT_09130005 = 0;
        (*_DAT_18440000)(&DAT_09130005,1,0,0x8fc00005,0x10);
        (*_DAT_1a800001)((uint)_DAT_1a800001 & 0xff,0x20000);
      }
      FUN_0042a7b8(local_28,local_34 >> 0x10 & 0xff,DAT_7c64000d);
    }
    _DAT_7c44001d = 0;
    _DAT_7c440021 = 0;
    _DAT_7c44000d = 0;
    _DAT_7c440009 = 0;
    iVar1 = (*_DAT_8f5c0001)();
    iVar2 = thunk_EXT_FUN_b403100a((uint)_DAT_741c0005 << 5,10);
    _DAT_7c440019 = 0;
    _DAT_7c440005 = iVar1 + iVar2 & 0xfffffff;
    _DAT_7c440015 = 0;
    _DAT_7c440027 = 0;
    _DAT_7c440011 = 0;
  }
  return;
}
