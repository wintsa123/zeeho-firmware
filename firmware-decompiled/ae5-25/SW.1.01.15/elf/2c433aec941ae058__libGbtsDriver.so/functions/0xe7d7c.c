// 功能：QCA6125 补丁 0x226fc，清除所选对象 +0x2b6 的低两位，移除表中指针并通知 0x13c48 槽更新活动状态。
// 名称：FUN_000e7d7c
// 地址：0xe7d7c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x226fc 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e7d7c(int param_1)

{
  byte bVar1;
  int iVar2;

  iVar2 = _DAT_0002277c;
  param_1 = param_1 * 0x28;
  bVar1 = *(byte *)(*(int *)(_DAT_0002277c + param_1) + 0x2b6);
  *(byte *)(*(int *)(_DAT_0002277c + param_1) + 0x2b6) = bVar1 & 0xfd;
  *(byte *)(*(int *)(iVar2 + param_1) + 0x2b6) = bVar1 & 0xfc;
  func_0x00055458();
  *(undefined4 *)(iVar2 + param_1) = 0;
  (*(code *)*_DAT_00022780)();
  func_0x00055464();
  return;
}
