// 功能：QCA6125 补丁 0x2f026，以输入为索引选择预设值，遍历 0x57498 起四组 16 字节记录并写回各自的目标。
// 名称：FUN_000f46a6
// 地址：0xf46a6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2f026 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f46a6(uint param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = _DAT_0002f374;
  if (1 < param_1) {
    param_1 = 2;
  }
  uVar2 = 0;
  do {
    **(undefined4 **)(iVar1 + uVar2 * 0x10) =
         *(undefined4 *)(uVar2 * 0x10 + iVar1 + param_1 * 4 + 4);
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 4);
  return;
}
