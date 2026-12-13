// 功能：功能未能确认；检查条件 param_2 == 1。
// 名称：FUN_000207f8
// 地址：0x207f8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000207f8(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;

  if (param_2 == 1) {
    if (*(char *)(param_1 + 0x13) == '\0') {
      iVar1 = *(int *)(param_1 + 0x2c) + 1;
      *(int *)(param_1 + 0x2c) = iVar1;
      return iVar1;
    }
    bVar2 = *(char *)(param_1 + 0x13) - 1;
    *(byte *)(param_1 + 0x13) = bVar2;
    return *(int *)(param_1 + (bVar2 + 0x58) * 4);
  }
  if (*(int *)(param_1 + 0x1c) < param_2) {
    iVar1 = *(int *)(param_1 + 0x2c);
    *(int *)(param_1 + 0x2c) = param_2 + iVar1;
    return iVar1 + 1;
  }
  iVar1 = *(int *)(param_1 + 0x20);
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) - param_2;
  *(int *)(param_1 + 0x20) = param_2 + iVar1;
  return iVar1;
}
