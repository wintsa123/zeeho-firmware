// 功能：功能未能确认；写入全局状态 0x20007e48；检查 param_1 <= _DAT_20007e48。
// 名称：FUN_080395a0
// 地址：0x80395a0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080395a0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 <= _DAT_20007e48) {
    _DAT_20007e48 = _DAT_20007e48 - param_1;
    FUN_0802af84(((uint)((ulonglong)_DAT_20007e48 * 0xcccccccd >> 0x20) & 0x7ffff) >> 3,param_2,
                 param_3,(int)((ulonglong)_DAT_20007e48 * 0xcccccccd));
    if (param_1 != 0) {
      FUN_08026e38(6,1);
    }
  }
  return;
}
