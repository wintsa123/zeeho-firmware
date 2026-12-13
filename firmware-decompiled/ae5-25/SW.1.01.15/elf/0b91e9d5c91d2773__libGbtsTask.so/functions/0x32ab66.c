// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0032ab66
// 地址：0x32ab66
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0032ab66(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = FUN_00327d24();
  iVar5 = 0;
  for (iVar4 = 0; iVar4 < iVar3; iVar4 = iVar4 + 1) {
    cVar1 = *(char *)(param_1 + iVar4);
    if ((byte)(cVar1 + 0x9fU) < 0x1a) {
      bVar2 = true;
    }
    else if ((byte)(cVar1 + 0xbfU) < 0x1a) {
      bVar2 = true;
    }
    else if ((byte)(cVar1 - 0x30U) < 10) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      *(char *)(param_1 + iVar5) = cVar1;
      iVar5 = iVar5 + 1;
    }
  }
  *(undefined1 *)(param_1 + iVar5) = 0;
  return;
}
