// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041213e
// 地址：0x41213e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041213e(int param_1)

{
  bool bVar1;
  uint uVar2;
  int extraout_r1;
  int iVar3;

  param_1 = param_1 * 0xe8;
  if (*(int *)(param_1 + _DAT_01880001 + 0x70) != 0) {
    (*_DAT_06ec0001)(0,0x10,0,0,0x1a,*(undefined1 *)(param_1 + _DAT_01880001 + 0x45));
    uVar2 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar2 = isIRQinterruptsEnabled();
    }
    _DAT_54700001 = _DAT_54700001 << 1 | uVar2;
    disableIRQinterrupts();
    iVar3 = *(int *)(param_1 + _DAT_01880001 + 0x70);
    if (iVar3 != 0) {
      thunk_EXT_FUN_b403100a(*(undefined1 *)(iVar3 + 0x14),0x4c);
      (**(code **)(&DAT_07a80001 + extraout_r1 * 4))(iVar3);
      param_1 = param_1 + _DAT_01880001;
      *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x16) =
           *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x14);
      *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x14) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x12) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x70) + 0x13) = 0;
      *(undefined2 *)(*(int *)(param_1 + 0x70) + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      enableIRQinterrupts((_DAT_54700001 & 1) == 1);
    }
    _DAT_54700001 = _DAT_54700001 >> 1;
  }
  return;
}
