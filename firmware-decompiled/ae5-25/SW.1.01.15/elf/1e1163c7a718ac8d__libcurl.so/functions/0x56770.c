// 功能：功能未能确认；函数体调用了 FUN_00056728。
// 名称：FUN_00056770
// 地址：0x56770
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00056770(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x464) != 0) {
    iVar1 = *(int *)(param_1 + 0x7f8);
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      if (*(int *)(iVar1 + 0xc) == param_2) {
        FUN_00056728();
        return;
      }
      iVar1 = iVar1 + 100;
    } while (iVar2 != *(int *)(param_1 + 0x464));
  }
  return;
}
