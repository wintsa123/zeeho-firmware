// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041f5a8
// 地址：0x41f5a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0041f5a8(uint param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint local_28;

  local_28 = 0;
  do {
    iVar2 = local_28 * 4;
    if (*(undefined4 **)(iVar2 + 0x32fc0000) != (undefined4 *)0x0) {
      (*_DAT_0a5c0001)(local_28 & 0xff,**(undefined4 **)(iVar2 + 0x32fc0000));
      iVar1 = *(int *)(*(int *)(iVar2 + 0x32fc0000) + 0xc);
      while (iVar1 != 0) {
        iVar1 = *(int *)(*(int *)(iVar2 + 0x32fc0000) + 0xc);
        if (((*(int *)(iVar1 + 8) - *param_3 & 0xfffffffU) < 0xffff4771) &&
           ((*(int *)(iVar1 + 8) != *param_3 ||
            (*(ushort *)(param_3 + 1) <= *(ushort *)(iVar1 + 0xc))))) break;
        (*_DAT_0a5c0001)(local_28 & 0xff,*(undefined4 *)(iVar1 + -4));
        iVar1 = *(int *)(*(int *)(iVar2 + 0x32fc0000) + 0xc);
      }
    }
    local_28 = local_28 + 1;
    if (6 < local_28) {
      _DAT_3300006c = 0;
      _DAT_33000068 = 0;
      iVar2 = (*_DAT_33000000)();
      while (iVar2 != 0) {
        if ((param_1 < *(byte *)(iVar2 + 0x12)) && (*(short *)(iVar2 + 0x10) != 0)) {
          if (_DAT_3300006c == 0) {
            _DAT_3300006c = iVar2;
          }
          if ((int)((uint)*(byte *)(iVar2 + 0x13) << 0x1d) < 0) {
            _DAT_33000068 = iVar2;
          }
        }
        iVar2 = (*_DAT_33000000)();
      }
      if (param_2 == 0) {
        return _DAT_3300006c;
      }
      return _DAT_33000068;
    }
  } while( true );
}
