// 功能：功能未能确认；函数体调用了 FUN_41960ef4、FUN_419705e8。
// 名称：FUN_41968e10
// 地址：0x41968e10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41968e10(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_28 [4];
  int local_24;
  int local_20 [3];

  FUN_41960ef4(auStack_28,param_1 + 0x98);
  while (iVar1 = FUN_419705e8(auStack_28), iVar1 != 0) {
    iVar2 = *(int *)(local_20[0] + 8);
    iVar3 = 0;
    for (iVar4 = local_24; iVar4 != 0; iVar4 = iVar4 + -1) {
      iVar3 = *(int *)(iVar2 + 4);
      while (*(int *)(iVar3 + 0x40) != 0) {
        iVar3 = *(int *)(*(int *)(iVar3 + 0x40) + 4);
        *(byte *)(iVar3 + 0xac) = *(byte *)(iVar3 + 0xac) | 0x40;
      }
      iVar3 = iVar1;
    }
    if (iVar3 != 0) {
      local_24 = iVar4;
    }
    FUN_41970a86(local_20);
  }
  FUN_419600fc(auStack_28);
  *(byte *)(param_1 + 0x69) = *(byte *)(param_1 + 0x69) & 0xfe;
  return;
}
