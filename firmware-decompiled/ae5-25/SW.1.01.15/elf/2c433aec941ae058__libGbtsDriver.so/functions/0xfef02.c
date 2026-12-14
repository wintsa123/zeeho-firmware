// 功能：QCA6125 补丁 0x39882，关联对象 +0x1d 为零时先发送 0x24 通知，再把三个输入传给原处理。
// 名称：FUN_000fef02
// 地址：0xfef02
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x39882 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000fef02(undefined4 param_1,int param_2,int param_3)

{
  if (*(char *)(*(int *)(param_2 + 0x164) + 0x1d) == '\0') {
    (*(code *)*_DAT_00039ac0)(param_2,0x24,*(undefined1 *)(param_3 + 4),0);
    return;
  }
  func_0x00055d04(param_1,param_2,param_3);
  return;
}
