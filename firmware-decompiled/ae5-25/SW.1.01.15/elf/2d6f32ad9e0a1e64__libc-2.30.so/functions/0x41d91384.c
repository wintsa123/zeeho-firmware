// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 4 处的操作。
// 名称：FUN_41d91384
// 地址：0x41d91384
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41d91384(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x18) + -1;
  *(int *)(param_2 + 0x18) = iVar2;
  if (iVar2 != 0) {
    return;
  }
  if (*(int *)(param_2 + 0xc) != 2) {
    iVar2 = (&DAT_41e644b4)[param_1];
    iVar1 = *(int *)(iVar2 + 8);
    while (param_2 != iVar1) {
      iVar2 = *(int *)(iVar2 + 0xc);
      iVar1 = *(int *)(iVar2 + 8);
    }
    *(undefined4 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
  }
  FUN_41d916ec(param_2);
  return;
}
