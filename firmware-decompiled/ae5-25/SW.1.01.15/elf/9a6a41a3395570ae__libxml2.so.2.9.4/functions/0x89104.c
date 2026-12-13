// 功能：功能未能确认；可见对 xmlExpFree 的调用。
// 名称：FUN_00089104
// 地址：0x89104
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00089104(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;

  iVar1 = FUN_00089078();
  pcVar3 = *(char **)(param_1 + 0x1c);
  cVar4 = *pcVar3;
  if ((byte)(cVar4 - 9) < 0x18) {
    if (-1 < (int)((0x800013U >> (uint)(byte)(cVar4 - 9)) << 0x1f)) {
      return iVar1;
    }
    do {
      pcVar3 = pcVar3 + 1;
      *(char **)(param_1 + 0x1c) = pcVar3;
      cVar4 = *pcVar3;
      if (0x17 < (byte)(cVar4 - 9)) break;
    } while ((int)((0x800013U >> (uint)(byte)(cVar4 - 9)) << 0x1f) < 0);
  }
  while( true ) {
    if (cVar4 != ',') {
      return iVar1;
    }
    *(char **)(param_1 + 0x1c) = pcVar3 + 1;
    iVar2 = FUN_00089078(param_1);
    if (iVar2 == 0) break;
    iVar1 = FUN_00088b40(param_1,3,iVar1,iVar2,0,0,0);
    if (iVar1 == 0) {
      return 0;
    }
    pcVar3 = *(char **)(param_1 + 0x1c);
    cVar4 = *pcVar3;
  }
  xmlExpFree(param_1,iVar1,iVar1);
  return 0;
}
