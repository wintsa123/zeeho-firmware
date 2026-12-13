// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fe276
// 地址：0x3fe276
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003fe276(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;
  uint uVar2;

  thunk_EXT_FUN_b4031000();
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = isIRQinterruptsEnabled();
  }
  disableIRQinterrupts();
  _DAT_7b050007 = param_3[2];
  _DAT_7b050003 = param_3[1];
  _DAT_7b04ffff = *param_3;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((uVar2 & 1) == 1);
  }
  _DAT_01b40005 = (_DAT_01b40005 << 1 | uVar2) >> 1;
  return;
}
