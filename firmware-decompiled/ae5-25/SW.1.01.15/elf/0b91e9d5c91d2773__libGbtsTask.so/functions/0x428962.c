// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00428962
// 地址：0x428962
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00428962(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;

  if (((param_2 == 0) || (param_1 == (int *)0x0)) || (*param_1 == 0)) {
    return 0xff;
  }
  iVar2 = (*_DAT_20ff0001)(param_1);
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = isIRQinterruptsEnabled();
  }
  _DAT_01b40001 = _DAT_01b40001 << 1 | uVar3;
  disableIRQinterrupts();
  if (iVar2 < (int)(*(byte *)((int)param_1 + 5) - 1)) {
    thunk_EXT_FUN_b403100a
              (*param_1 + iVar2 * 8,*param_1 + iVar2 * 8 + 8,
               ((uint)*(byte *)((int)param_1 + 5) - iVar2) * 8 + -8);
  }
  if (iVar2 != 0xff) {
    *(char *)((int)param_1 + 5) = *(char *)((int)param_1 + 5) + -1;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((_DAT_01b40001 & 1) == 1);
  }
  _DAT_01b40001 = _DAT_01b40001 >> 1;
  return iVar2;
}
