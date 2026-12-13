// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003ffc00
// 地址：0x3ffc00
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_003ffc00(int param_1,int *param_2)

{
  uint uVar1;

  *param_2 = 0;
  uVar1 = (uint)*(byte *)(param_1 + 5);
  if ((uVar1 < 5) || (*(char *)(param_1 + 4) != '+')) {
    uVar1 = thunk_EXT_FUN_b4031000(param_1);
    return uVar1;
  }
  if ((*(int *)(param_1 + 6) != 0) && (*(int *)(param_1 + 6) * 8 + 4U == uVar1)) {
    if (_DAT_18080005 != 0) {
      (*_DAT_18040001)();
      _DAT_18080005 = 0;
    }
    _DAT_18080005 = (*_DAT_18040001)(uVar1);
    if (_DAT_18080005 != 0) {
      thunk_EXT_FUN_b403100a(_DAT_18080005,param_1 + 6,uVar1);
      *param_2 = _DAT_18080005;
      return uVar1;
    }
  }
  return 0;
}
