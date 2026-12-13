// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// 名称：FUN_0001ed98
// 地址：0x1ed98
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001ed98(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = *param_1;
  if (*(uint *)(iVar3 + 4) < *(uint *)(iVar3 + 0x10)) {
    do {
      iVar1 = *(int *)(iVar3 + 0x30);
      if (*(char *)(iVar1 + 0xe) != '\0') break;
      iVar2 = *(int *)(iVar1 + 0x18);
      iVar5 = *(int *)(iVar1 + 0x1c);
      iVar4 = *(int *)(iVar1 + 0x14);
      *(int *)(iVar5 + 0x18) = iVar2;
      *(int *)(iVar2 + 0x1c) = iVar5;
      *(undefined1 *)(iVar1 + 0xc) = 1;
      iVar2 = *(int *)(iVar4 + 0x24);
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(int *)(iVar4 + 0x24) = iVar2 + -1;
      FUN_0001ec80(iVar1,1);
    } while (*(uint *)(iVar3 + 4) < *(uint *)(iVar3 + 0x10));
  }
  if ((param_1[10] == 0) && (param_1[0xe] != 0)) {
    sqlite3_free();
    param_1[0xd] = 0;
    param_1[0xe] = 0;
  }
  return;
}
