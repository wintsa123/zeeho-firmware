// 功能：QCA6125 补丁 0x4f354，原处理后检查模式和编号是否小于 23，关联表项存在且类型为 3 时清除对象 +0x1e8。
// 名称：FUN_001149d4
// 地址：0x1149d4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4f354 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001149d4(int param_1)

{
  int iVar1;

  func_0x00056544();
  if ((*(char *)(*(int *)(param_1 + 0x164) + 0x1d) != '\0') && (*(byte *)(param_1 + 0x1f2) < 0x17))
  {
    iVar1 = (uint)*(byte *)(param_1 + 0x1f2) * 8;
    if ((*(int *)(_DAT_0004f52c + iVar1) != 0) && (*(char *)(iVar1 + _DAT_0004f52c + 4) == '\x03'))
    {
      *(undefined1 *)(param_1 + 0x1e8) = 0;
    }
  }
  return;
}
