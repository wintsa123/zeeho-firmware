// 功能：功能未能确认；通过 *piVar2 + 4 处的函数指针间接调用。
// 名称：FUN_0002841c
// 地址：0x2841c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0002841c(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_18 [8];

  iVar1 = FUN_00028350(param_1,param_2,auStack_18);
  if ((iVar1 == 0) &&
     (piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 4) + 0x80) + 0x30), piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 4))(piVar2[1],auStack_18);
  }
  return iVar1;
}
