// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00427714
// 地址：0x427714
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00427714(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;

  bVar4 = false;
  if ((-1 < (int)((uint)*(ushort *)(param_1 + 0x108) << 0x1e)) ||
     (-1 < (int)((uint)*(ushort *)(param_1 + 0x108) << 0x1a))) {
    bVar4 = true;
  }
  cVar1 = *(char *)(param_1 + 0x150);
  if (((cVar1 != '\x01') && (cVar1 != '\x02')) || (bVar4)) {
    if (cVar1 != '\x03') {
      return;
    }
    uVar3 = 0;
    bVar4 = (bool)isCurrentModePrivileged();
    if (bVar4) {
      uVar3 = isIRQinterruptsEnabled();
    }
    _DAT_01b40001 = _DAT_01b40001 << 1 | uVar3;
    disableIRQinterrupts();
    if (((_DAT_18540048 != param_1 + 0x148) &&
        (iVar2 = (*_DAT_39200001)(), *(char *)(param_1 + 0x150) == '\x03')) &&
       ((-1 < _DAT_0a5c0034 << 0x1e || (*(int *)(param_1 + 0x300) << 0x1e < 0)))) {
      if (&DAT_549007ff < (undefined1 *)(iVar2 - *(int *)(param_1 + 0x158) & 0xfffffffU)) {
        *(int *)(param_1 + 0x158) = iVar2;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x158);
      }
      uVar3 = iVar2 + param_3 * -2 & 0xfffffff;
      *(uint *)(param_1 + 0x158) = uVar3;
      if ((_DAT_0a5c003c == 0xffffffff) || (0x8000000 < (uVar3 - _DAT_0a5c003c & 0xfffffff))) {
        _DAT_0a5c003c = uVar3;
      }
    }
  }
  else {
    uVar3 = 0;
    bVar4 = (bool)isCurrentModePrivileged();
    if (bVar4) {
      uVar3 = isIRQinterruptsEnabled();
    }
    _DAT_01b40001 = _DAT_01b40001 << 1 | uVar3;
    disableIRQinterrupts();
    (*_DAT_549007ff)(param_1 + 0x148);
  }
  bVar4 = (bool)isCurrentModePrivileged();
  if (bVar4) {
    enableIRQinterrupts((_DAT_01b40001 & 1) == 1);
  }
  _DAT_01b40001 = _DAT_01b40001 >> 1;
  return;
}
