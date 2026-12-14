// 功能：BW2231 内嵌 QCA 补丁 0x21c06，先调用原处理，若第二参数 +0x29 为零则把第一参数 +0x10 的关联项交给回调。
// 名称：FUN_000aa37a
// 地址：0xaa37a
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x21c06 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000aa37a(int param_1,int param_2)

{
  func_0x00027808();
  if (*(char *)(param_2 + 0x29) == '\0') {
    (*(code *)*_DAT_00021c40)(*(undefined4 *)(param_1 + 0x10));
  }
  return;
}
