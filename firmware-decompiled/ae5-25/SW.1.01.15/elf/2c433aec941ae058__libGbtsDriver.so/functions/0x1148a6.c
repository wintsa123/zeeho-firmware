// 功能：QCA6125 补丁 0x4f226，若编号对应统计项 +0x43 不为 1 则转交原处理，按路径把关联对象 +0x6a 的计数增加 4。
// 名称：FUN_001148a6
// 地址：0x1148a6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4f226 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001148a6(int param_1)

{
  undefined4 uVar1;

  uVar1 = 1;
  if (*(char *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + _DAT_0004f4ec + 0x43) != '\x01') {
    uVar1 = func_0x0005652c(param_1);
    *(short *)(*(int *)(param_1 + 0x164) + 0x6a) = *(short *)(*(int *)(param_1 + 0x164) + 0x6a) + 4;
  }
  return uVar1;
}
