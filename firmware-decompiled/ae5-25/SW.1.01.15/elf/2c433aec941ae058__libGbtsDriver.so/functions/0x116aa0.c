// 功能：QCA6125 补丁 0x51420，按对象编号及关联模式更新 0x50 字节统计项的 +0x38 等字段，并设置共享阈值 0x34 和 7。
// 名称：FUN_00116aa0
// 地址：0x116aa0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x51420 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00116aa0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;

  iVar1 = _DAT_00051560;
  if (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') {
    uVar3 = 8;
  }
  else {
    uVar3 = 0x18;
  }
  *(undefined2 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + _DAT_00051560 + 0x38) = uVar3;
  *(undefined4 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + iVar1 + 0x14) = param_2;
  iVar2 = FUN_000e6756();
  if (iVar2 != 1) {
    param_2 = 0x80;
  }
  *(undefined4 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + iVar1 + 4) = param_2;
  iVar1 = _DAT_000515ac;
  *(undefined1 *)(_DAT_000515ac + 0xe) = 0x34;
  *(undefined1 *)(iVar1 + 10) = 0x34;
  *(undefined1 *)(iVar1 + 0xf) = 7;
  return;
}
