// 功能：QCA6125 补丁 0x3b116，按 +0x45、全局模式和关联项状态选择附加处理，以对象编号查表后再转交原函数。
// 名称：FUN_00100796
// 地址：0x100796
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3b116 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100796(int param_1,undefined4 param_2)

{
  if (*(char *)(param_1 + 0x45) != '\x03') {
    *_DAT_0003b298 = 5;
  }
  if ((int)((uint)*(byte *)(_DAT_0003b29c + 0x1d) << 0x1e) < 0) {
    if (*(char *)((uint)*(byte *)(*(int *)(param_1 + 0x14) + 0x1f2) * 0x50 + _DAT_0003b2a0 + 0x48)
        != '\0') {
      FUN_0010872e();
    }
  }
  func_0x00055db8(param_1,param_2);
  return;
}
