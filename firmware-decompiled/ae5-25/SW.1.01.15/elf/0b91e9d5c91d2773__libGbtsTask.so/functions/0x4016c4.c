// 功能：QCA6125 补丁 0x2ab26，调用原处理，若 0x5747c 非零则通知 0x132d0 槽并将该状态清零。
// 名称：FUN_004016c4
// 地址：0x4016c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2ab26 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004016c4(void)

{
  int *piVar1;

  func_0x000557ac();
  piVar1 = _DAT_0002af14;
  if (*_DAT_0002af14 != 0) {
    (*(code *)*_DAT_0002af18)();
    *piVar1 = 0;
  }
  return;
}
