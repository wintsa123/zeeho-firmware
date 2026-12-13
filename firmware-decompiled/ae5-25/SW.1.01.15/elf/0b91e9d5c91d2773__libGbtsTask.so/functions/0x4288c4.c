// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004288c4
// 地址：0x4288c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004288c4(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = isIRQinterruptsEnabled();
  }
  disableIRQinterrupts();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((uVar3 & 1) == 1);
  }
  _DAT_01b40001 = (_DAT_01b40001 << 1 | uVar3) >> 1;
  iVar2 = (uint)*(ushort *)(param_1 + 0x288) - param_2;
  if (iVar2 * 0x10000 < 0) {
    iVar2 = (param_2 - (uint)*(ushort *)(param_1 + 0x288)) * (uint)*(ushort *)(param_1 + 0x26c) * 4;
  }
  else {
    iVar2 = iVar2 * (uint)*(ushort *)(param_1 + 0x26c) * -4;
  }
  return iVar2 + *(int *)(param_1 + 0xf8) & 0xfffffff;
}
