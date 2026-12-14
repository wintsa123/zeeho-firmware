// 功能：QCA6125 补丁 0x3af50，调用原处理后检查 +0x10c 的位 4，若已设置则在临界区处理关联状态并清除此位。
// 名称：FUN_001005d0
// 地址：0x1005d0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3af50 独立重导。绝对地址使用载荷坐标，未定型寄存器和栈参数仍需复核。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001005d0(int param_1)

{
  bool bVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  int extraout_r1;
  int extraout_r1_00;
  int iVar5;
  int iVar6;
  int iVar7;

  func_0x00055dac();
  if ((int)((uint)*(byte *)(param_1 + 0x10c) << 0x1b) < 0) {
    uVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = isIRQinterruptsEnabled();
    }
    *_DAT_0003b250 = *_DAT_0003b250 << 1 | uVar4;
    iVar5 = _DAT_0003b26c;
    piVar3 = _DAT_0003b268;
    disableIRQinterrupts();
    iVar6 = *_DAT_0003b268;
    if (iVar6 != 0) {
      func_0x00055404(*(undefined1 *)(iVar6 + 0x14),0x4c);
      (**(code **)(iVar5 + extraout_r1 * 4))(iVar6);
      iVar6 = *piVar3;
      *(undefined1 *)(iVar6 + 0x16) = *(undefined1 *)(iVar6 + 0x14);
      *(undefined1 *)(iVar6 + 0x14) = 0;
      *(undefined1 *)(iVar6 + 0x12) = 0;
      *(undefined1 *)(iVar6 + 0x13) = 0;
      *(undefined2 *)(iVar6 + 0x10) = 0;
      *piVar3 = 0;
    }
    puVar2 = _DAT_0003b250;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      enableIRQinterrupts((*_DAT_0003b250 & 1) == 1);
    }
    *_DAT_0003b250 = *_DAT_0003b250 >> 1;
    uVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar4 = isIRQinterruptsEnabled();
    }
    *puVar2 = *puVar2 << 1 | uVar4;
    iVar6 = _DAT_0003b270;
    disableIRQinterrupts();
    iVar7 = *(int *)(_DAT_0003b270 + 4);
    if (iVar7 != 0) {
      func_0x00055404(*(undefined1 *)(iVar7 + 0x14),0x4c);
      (**(code **)(iVar5 + extraout_r1_00 * 4))(iVar7);
      iVar5 = *(int *)(iVar6 + 4);
      *(undefined1 *)(iVar5 + 0x16) = *(undefined1 *)(iVar5 + 0x14);
      *(undefined1 *)(iVar5 + 0x14) = 0;
      *(undefined1 *)(iVar5 + 0x12) = 0;
      *(undefined1 *)(iVar5 + 0x13) = 0;
      *(undefined2 *)(iVar5 + 0x10) = 0;
      *(undefined4 *)(iVar6 + 4) = 0;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      enableIRQinterrupts((*_DAT_0003b250 & 1) == 1);
    }
    *_DAT_0003b250 = *_DAT_0003b250 >> 1;
    *(byte *)(param_1 + 0x10c) = *(byte *)(param_1 + 0x10c) & 0xef;
  }
  return;
}
