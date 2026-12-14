// 功能：BW2231 内嵌 QCA 补丁 0x1a456，暂时清除 0x2948 记录 +2 字节，调用中间处理后恢复原值，再转到收尾处理。
// 名称：FUN_000a2bca
// 地址：0xa2bca
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x1a456 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a2bca(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;

  func_0x0002725c();
  iVar2 = _DAT_0001a7a0;
  uVar1 = *(undefined1 *)(_DAT_0001a7a0 + 2);
  *(undefined1 *)(_DAT_0001a7a0 + 2) = 0;
  func_0x00027268(param_1);
  *(undefined1 *)(iVar2 + 2) = uVar1;
  func_0x00027274();
  return;
}
