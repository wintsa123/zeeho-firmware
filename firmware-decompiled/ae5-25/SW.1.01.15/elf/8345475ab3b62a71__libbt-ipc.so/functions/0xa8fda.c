// 功能：BW2231 内嵌 QCA 补丁 0x20866，以 +0xad 的编号查 8 字节表，要求编号小于 23，类型 1 时将计算值翻倍，类型 3 时限制乘数不超过 16。
// 名称：FUN_000a8fda
// 地址：0xa8fda
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x20866 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_000a8fda(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = 0;
  if ((*(byte *)(param_1 + 0xad) < 0x17) &&
     (iVar4 = (uint)*(byte *)(param_1 + 0xad) * 8, *(int *)(_DAT_000208c8 + iVar4) != 0)) {
    cVar1 = *(char *)(iVar4 + _DAT_000208c8 + 4);
    if (cVar1 == '\x01') {
      iVar3 = func_0x00027778();
      return iVar3 << 1;
    }
    if (cVar1 == '\x03') {
      iVar4 = *(int *)(param_1 + 0x34);
      iVar5 = *(ushort *)(*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x110) + 0xc) + 0x1c) + 1;
      iVar3 = func_0x00027280((uint)*(ushort *)(*(int *)(param_1 + 0x68) + 0x40) << 4,iVar5 * iVar4)
      ;
      uVar2 = iVar3 + 3U >> 2;
      if (0x10 < uVar2) {
        uVar2 = 0x10;
      }
      iVar3 = uVar2 * iVar5 * iVar4 * 2;
    }
  }
  return iVar3;
}
