// 功能：BW2231 内嵌 QCA 补丁 0x214f0，原处理返回零时仅保留下级记录 +0x1a 的低位，刷新地址并调用空回调 0x20734。
// 名称：FUN_000a9c64
// 地址：0xa9c64
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x214f0 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_000a9c64(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = func_0x000277cc();
  iVar1 = _DAT_000216d8;
  if (iVar2 == 0) {
    iVar3 = *(int *)(*(int *)(*(int *)(_DAT_000216d8 + 0x28) + 0x10) + 0x110);
    *(byte *)(iVar3 + 0x1a) = *(byte *)(iVar3 + 0x1a) & 1;
    FUN_000a994e(iVar1,0xff);
    FUN_000a8ea8(*(undefined4 *)(iVar1 + 0x28));
  }
  return iVar2;
}
