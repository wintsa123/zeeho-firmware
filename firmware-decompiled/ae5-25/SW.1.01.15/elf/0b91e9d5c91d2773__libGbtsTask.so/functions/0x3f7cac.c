// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f7cac
// 地址：0x3f7cac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003f7cac(undefined4 param_1)

{
  short sVar1;

  if ((_DAT_72e4000d != _DAT_72e40011) || (_DAT_72e40005 != _DAT_72e40003)) {
    _DAT_72e4000d = _DAT_72e40011;
    _DAT_09160009 = (undefined2)_DAT_72e40011;
    _DAT_72e40003 = _DAT_72e40005;
    (*_DAT_18440000)(&DAT_09160005,1,0,&DAT_09160005,8);
    if (_DAT_72e40003 != 0x2000) {
      sVar1 = thunk_EXT_FUN_b403100a(_DAT_72e4000d << 1,0x2710001);
      FUN_00427fbe(param_1,sVar1 + -8,0x1a4);
      return;
    }
    sVar1 = thunk_EXT_FUN_b403100a(_DAT_72e4000d << 1,0x2710001);
    FUN_00427fbe(param_1,sVar1 + -4,0x1a4);
  }
  return;
}
