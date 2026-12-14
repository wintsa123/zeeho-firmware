// 功能：BW2231 内嵌 QCA 补丁 0x20706，若 +0x28 有关联对象则将配置字节写入其下级记录 +0x26，再依次调用原处理和补充处理。
// 名称：FUN_000a8e7a
// 地址：0xa8e7a
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x20706 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a8e7a(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x28) != 0) {
    *(undefined1 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x28) + 0x10) + 0x110) + 0x26) =
         *(undefined1 *)(_DAT_000208f4 + 1);
  }
  func_0x00027748(param_1,param_2);
  FUN_000ae972(param_1,param_2);
  return;
}
