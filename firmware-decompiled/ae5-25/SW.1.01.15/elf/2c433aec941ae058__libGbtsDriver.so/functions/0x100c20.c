// 功能：QCA6125 补丁 0x3b5a0，所选记录 +0x70 非零时发送带 +0x45 字段的通知，在临界区处理计时状态并恢复中断标志。
// 名称：FUN_00100c20
// 地址：0x100c20
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3b5a0 独立重导。绝对地址使用载荷坐标，未定型寄存器和栈参数仍需复核。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100c20(int param_1)

{
  bool bVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  int extraout_r1;
  int iVar5;

  piVar3 = _DAT_0003b6f4;
  param_1 = param_1 * 0xe8;
  if (*(int *)(param_1 + *_DAT_0003b6f4 + 0x70) != 0) {
    (*(code *)*_DAT_0003b708)(0,0x10,0,0,0x1a,*(undefined1 *)(param_1 + *_DAT_0003b6f4 + 0x45));
    puVar2 = _DAT_0003b6dc;
    uVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = isIRQinterruptsEnabled();
    }
    *_DAT_0003b6dc = *_DAT_0003b6dc << 1 | uVar4;
    disableIRQinterrupts();
    iVar5 = *(int *)(param_1 + *piVar3 + 0x70);
    if (iVar5 != 0) {
      func_0x00055404(*(undefined1 *)(iVar5 + 0x14),0x4c);
      (**(code **)(_DAT_0003b6d4 + extraout_r1 * 4))(iVar5);
      param_1 = param_1 + *piVar3;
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
      enableIRQinterrupts((*puVar2 & 1) == 1);
    }
    *puVar2 = *puVar2 >> 1;
  }
  return;
}
