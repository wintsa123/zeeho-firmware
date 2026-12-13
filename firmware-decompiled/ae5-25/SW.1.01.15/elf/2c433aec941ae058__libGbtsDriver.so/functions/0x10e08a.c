// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010e08a
// 地址：0x10e08a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0010e08a(uint param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint local_28;

  local_28 = 0;
  do {
    iVar2 = local_28 * 4;
    if (*(undefined4 **)(iVar2 + 0xad4) != (undefined4 *)0x0) {
      (*(code *)0x65766972)(local_28 & 0xff,**(undefined4 **)(iVar2 + 0xad4));
      iVar1 = *(int *)(*(int *)(iVar2 + 0xad4) + 0xc);
      while (iVar1 != 0) {
        iVar1 = *(int *)(*(int *)(iVar2 + 0xad4) + 0xc);
        if (((*(int *)(iVar1 + 8) - *param_3 & 0xfffffffU) < 0x8000000) &&
           ((*(int *)(iVar1 + 8) != *param_3 ||
            (*(ushort *)(param_3 + 1) <= *(ushort *)(iVar1 + 0xc))))) break;
        (*(code *)0x65766972)(local_28 & 0xff,*(undefined4 *)(iVar1 + -4));
        iVar1 = *(int *)(*(int *)(iVar2 + 0xad4) + 0xc);
      }
    }
    local_28 = local_28 + 1;
    if (6 < local_28) {
      _DAT_00000ac8 = 0;
      _DAT_00000ac4 = 0;
      iVar2 = (*(code *)0x65735f72)();
      while (iVar2 != 0) {
        if ((param_1 < *(byte *)(iVar2 + 0x12)) && (*(short *)(iVar2 + 0x10) != 0)) {
          if (_DAT_00000ac8 == 0) {
            _DAT_00000ac8 = iVar2;
          }
          if ((int)((uint)*(byte *)(iVar2 + 0x13) << 0x1d) < 0) {
            _DAT_00000ac4 = iVar2;
          }
        }
        iVar2 = (*(code *)0x65735f72)();
      }
      if (param_2 == 0) {
        return _DAT_00000ac8;
      }
      return _DAT_00000ac4;
    }
  } while( true );
}
