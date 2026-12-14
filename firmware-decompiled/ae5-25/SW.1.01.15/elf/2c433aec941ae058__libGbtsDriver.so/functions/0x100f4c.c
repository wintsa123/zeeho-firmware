// 功能：QCA6125 补丁 0x3b8cc，先调用原函数，根据全局位 2、关联标志和统计项 +0x48 的状态决定是否执行 0x432c6。
// 名称：FUN_00100f4c
// 地址：0x100f4c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3b8cc 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100f4c(int param_1)

{
  int iVar1;
  int iVar2;

  func_0x00055ddc();
  iVar1 = _DAT_0003b9e4;
  if (((int)((uint)*(byte *)(_DAT_0003b9e4 + 0x1d) << 0x1d) < 0) &&
     (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 0x14) + 0x322) << 0x1e))) {
    *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x105) = *_DAT_0003b9e8;
    iVar2 = *(int *)(param_1 + 0x14);
    iVar2 = (*(code *)*_DAT_0003b9ec)
                      (*(undefined1 *)(iVar2 + 0x220),*(undefined2 *)(iVar2 + 0x222),
                       *(undefined2 *)(iVar2 + 0x224));
    if ((iVar2 << 0x19 < 0) && (7 < *(byte *)(*(int *)(param_1 + 0x14) + 0x105))) {
      *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x105) = 7;
    }
  }
  if ((int)((uint)*(byte *)(iVar1 + 0x1d) << 0x1e) < 0) {
    if (*(char *)((uint)*(byte *)(*(int *)(param_1 + 0x14) + 0x1f2) * 0x50 + _DAT_0003b9a8 + 0x48)
        != '\0') {
      FUN_00108946();
    }
  }
  return;
}
