// 功能：功能未能确认；可见对 sqlite3_free 的调用。
// 名称：FUN_0001edf8
// 地址：0x1edf8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001edf8(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *param_1;
  if (param_1[10] != 0) {
    FUN_0001ecf8(param_1,0);
  }
  iVar4 = param_1[5];
  iVar2 = *(int *)(iVar3 + 8);
  iVar1 = *(int *)(iVar3 + 4) - param_1[6];
  *(int *)(iVar3 + 4) = iVar1;
  *(int *)(iVar3 + 8) = iVar2 - iVar4;
  *(int *)(iVar3 + 0xc) = (iVar4 + 10 + iVar1) - iVar2;
  FUN_0001ed98(param_1);
  sqlite3_free(param_1[0xe]);
  sqlite3_free(param_1[0xc]);
  sqlite3_free(param_1);
  return;
}
