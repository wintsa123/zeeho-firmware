// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000a8fda
// 地址：0xa8fda
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int FUN_000a8fda(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = 0;
  if ((*(byte *)(param_1 + 0xad) < 0x17) &&
     (iVar4 = (uint)*(byte *)(param_1 + 0xad) * 8, *(int *)(iVar4 + 0x2ba0) != 0)) {
    cVar1 = *(char *)(iVar4 + 0x2ba4);
    if (cVar1 == '\x01') {
      iVar3 = thunk_EXT_FUN_1005eaa4();
      return iVar3 << 1;
    }
    if (cVar1 == '\x03') {
      iVar4 = *(int *)(param_1 + 0x34);
      iVar5 = *(ushort *)(*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x110) + 0xc) + 0x1c) + 1;
      iVar3 = thunk_EXT_FUN_10097f84
                        ((uint)*(ushort *)(*(int *)(param_1 + 0x68) + 0x40) << 4,iVar5 * iVar4);
      uVar2 = iVar3 + 3U >> 2;
      if (0x10 < uVar2) {
        uVar2 = 0x10;
      }
      iVar3 = uVar2 * iVar5 * iVar4 * 2;
    }
  }
  return iVar3;
}
