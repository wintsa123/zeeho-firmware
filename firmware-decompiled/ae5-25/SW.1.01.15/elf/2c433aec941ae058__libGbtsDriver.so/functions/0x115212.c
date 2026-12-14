// 功能：QCA6125 补丁 0x4fb92，在临界区检查 0x5795c 是否已有记录，按条件初始化关联资源，再按嵌套次序恢复中断状态。
// 名称：FUN_00115212
// 地址：0x115212
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4fb92 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00115212(void)

{
  bool bVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;

  puVar2 = _DAT_0004fe18;
  uVar5 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = isIRQinterruptsEnabled();
  }
  *_DAT_0004fe18 = *_DAT_0004fe18 << 1 | uVar5;
  piVar3 = _DAT_0004fe1c;
  disableIRQinterrupts();
  if (*_DAT_0004fe1c == 0) {
    uVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = isIRQinterruptsEnabled();
    }
    *puVar2 = *puVar2 << 1 | uVar5;
    disableIRQinterrupts();
    (*(code *)*_DAT_0004fe20)(_DAT_0004fe1c);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      enableIRQinterrupts((*puVar2 & 1) == 1);
    }
    *puVar2 = *puVar2 >> 1;
    iVar6 = *piVar3;
    if (iVar6 != 0) {
      *(undefined1 *)(iVar6 + 0x14) = 0x30;
      *(undefined2 *)(iVar6 + 0x10) = 0;
      uVar5 = (*(code *)*_DAT_0004fe24)();
      puVar4 = _DAT_0004fe2c;
      puVar7 = (uint *)*piVar3;
      *puVar7 = uVar5 & _DAT_0004fe04;
      (*(code *)*puVar4)(puVar7,*(undefined4 *)(_DAT_0004fe28 + 0x18));
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((*puVar2 & 1) == 1);
  }
  *puVar2 = *puVar2 >> 1;
  return;
}
