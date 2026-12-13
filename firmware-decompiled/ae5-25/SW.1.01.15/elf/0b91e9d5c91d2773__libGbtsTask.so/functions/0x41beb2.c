// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041beb2
// 地址：0x41beb2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041beb2(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;

  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = isIRQinterruptsEnabled();
  }
  _DAT_01b40000 = _DAT_01b40000 << 1 | uVar2;
  disableIRQinterrupts();
  if (param_1 != 0) {
    if (((*(char *)(param_1 + 0x1e6) == -0x7f) || (*(char *)(param_1 + 0x1e6) == -0x7b)) &&
       (iVar3 = (*_DAT_4bf00001)(), iVar3 != param_1)) {
      (*_DAT_5470bdf8)(param_1 + 0x148,3);
      (*_DAT_0acc0001)(param_1);
    }
    else {
      (*_DAT_5470bdf8)(param_1 + 0x148,0);
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((_DAT_01b40000 & 1) == 1);
  }
  _DAT_01b40000 = _DAT_01b40000 >> 1;
  return;
}
