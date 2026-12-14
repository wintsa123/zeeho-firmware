// 功能：QCA6125 补丁 0x398b0，按消息 +4 类型及关联对象 +0x1d 模式筛选，满足条件时向 0x14ea0 槽报告编号 7。
// 名称：FUN_000fef30
// 地址：0xfef30
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x398b0 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000fef30(int param_1,int param_2)

{
  char cVar1;

  cVar1 = *(char *)(param_2 + 4);
  if (cVar1 == '\x0e') {
    if (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\x01') goto LAB_000398dc;
  }
  else if ((cVar1 == '\b') && (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0')) {
LAB_000398dc:
    (*(code *)*_DAT_00039a88)(param_1,7,cVar1,0);
    return;
  }
  func_0x00055d10();
  return;
}
