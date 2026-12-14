// 功能：QCA6574 补丁 0x20936，先调用原处理，若第二参数 +0x29 为零则把第一参数 +0x10 的关联项交给回调。
// 名称：FUN_000e05b2
// 地址：0xe05b2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6574 补丁 0x20936 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e05b2(int param_1,int param_2)

{
  func_0x00025e3c();
  if (*(char *)(param_2 + 0x29) == '\0') {
    (*(code *)*_DAT_00020970)(*(undefined4 *)(param_1 + 0x10));
  }
  return;
}
