// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x8b8 处的操作。
// 名称：FUN_0002c94c
// 地址：0x2c94c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0002c94c(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x8b8) != 0) {
    *(int *)(iVar2 + 0x3c) = *(int *)(param_1 + 0x8b8);
    *(undefined4 *)(param_1 + 0x8b8) = 0;
  }
  iVar1 = FUN_0004c250(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_000393c0(param_1);
  FUN_0001d32c(param_1,iVar2,1);
  FUN_0004bbcc(param_1,iVar2,1);
  return iVar1;
}
