// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0033f5fa
// 地址：0x33f5fa
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0033f5fa(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;

  if (_DAT_5ae1f62b <= param_1 * 0xf3) {
    iVar1 = FUN_00327b44();
    if (1 < iVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0032800c(*_DAT_9318b378,0x8665f640,param_1,_DAT_5ae1f63d,DAT_5ae1f641,0x689df630);
    }
    if (DAT_5ac1f654 != '\0') {
      return 0;
    }
    DAT_5aa5f66b = 1;
    if (_DAT_5aa5f663 != 0) {
      FUN_00327fb0();
    }
    _DAT_5aa5f675 = 0;
    _DAT_8665f676 = 0;
    iVar1 = FUN_00327eec();
    if (iVar1 == 0x8303) {
      iVar1 = FUN_00327a84(0x8665f688);
      if (iVar1 != 0) {
        iVar1 = FUN_00327b44();
        if (1 < iVar1) {
          FUN_00328010(*_DAT_30eeb389,0x8651f698,0x683df694);
        }
        iVar1 = _DAT_84d8b378;
        _DAT_5a5df6b0 = _DAT_313ab378 - _DAT_84d8b378;
        _DAT_5a5df6ac = FUN_003277f4();
        FUN_00327d9c(_DAT_5a5df6ac,iVar1,_DAT_5a5df6b0);
      }
    }
    else {
      iVar1 = FUN_00327a88(0x67f9f6c2);
      if (iVar1 != 0) {
        iVar1 = FUN_00327b44();
        if (1 < iVar1) {
          FUN_00328010(*_DAT_30eeb389,0x860df6dc,0x67f9f6d8);
        }
        iVar1 = _DAT_8494b378;
        _DAT_5a19f6f4 = _DAT_307eb378 - _DAT_8494b378;
        _DAT_5a19f6f0 = FUN_003277f4();
        FUN_00327d9c(_DAT_5a19f6f0,iVar1,_DAT_5a19f6f4);
      }
    }
    FUN_0033f0e6(_DAT_5a05f715,_DAT_5a05f719);
    param_1 = 0;
  }
  iVar1 = _DAT_59f1f72d;
  if (_DAT_59f1f72d < param_1 * 0xf3 + 0xf3) {
    *param_2 = param_1 * 0xf3 + _DAT_59c9f733;
    uVar2 = param_1 * 0xd + iVar1 & 0xff;
  }
  else {
    uVar2 = 0xf3;
    *param_2 = param_1 * 0xf3 + _DAT_59c9f751;
  }
  return uVar2;
}
