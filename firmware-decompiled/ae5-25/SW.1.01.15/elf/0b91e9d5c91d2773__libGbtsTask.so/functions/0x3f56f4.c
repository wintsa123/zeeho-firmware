// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f56f4
// 地址：0x3f56f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_003f56f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;

  if ((_DAT_6ba4000d == 0) &&
     (_DAT_6ba4000d = (*_DAT_6ddc0001)((uint)DAT_0f640005 * 6), _DAT_6ba4000d == 0)) {
    return 0xff;
  }
  if ((_DAT_01b80002 == 0) &&
     (_DAT_01b80002 = (*_DAT_6ddc0001)((uint)DAT_01b80006 << 3), _DAT_01b80002 == 0)) {
    return 0xff;
  }
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = isIRQinterruptsEnabled();
  }
  _DAT_01b80002 = _DAT_01b80002 << 1 | uVar2;
  disableIRQinterrupts();
  iVar3 = thunk_EXT_FUN_b4031002(param_1,param_2,param_3,param_4);
  if (iVar3 != 0xff) {
    thunk_EXT_FUN_b4031002(_DAT_0f640000 + iVar3 * 0x30,iVar3 * 6 + _DAT_6ba4000d);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((_DAT_01b80002 & 1) == 1);
  }
  _DAT_01b80002 = _DAT_01b80002 >> 1;
  return iVar3;
}
