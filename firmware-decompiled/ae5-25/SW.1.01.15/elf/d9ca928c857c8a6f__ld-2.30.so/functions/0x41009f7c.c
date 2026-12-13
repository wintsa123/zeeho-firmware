// 功能：功能未能确认；函数体调用了 FUN_41009f7c。
// 名称：FUN_41009f7c
// 地址：0x41009f7c
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41009f7c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;

  iVar3 = *(int *)(param_2 + 0x1f8);
  piVar5 = param_1 + 1;
  *param_1 = param_2;
  iVar1 = 1;
  *(byte *)(param_2 + 0x198) = *(byte *)(param_2 + 0x198) & 0x9f | 0x20;
  if (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 4);
    piVar4 = (int *)(iVar3 + 4);
    if (iVar2 != 0) {
      do {
        if ((*(byte *)(iVar2 + 0x198) & 0x60) == 0) {
          iVar1 = FUN_41009f7c(piVar5);
          piVar5 = piVar5 + iVar1;
        }
        piVar4 = piVar4 + 1;
        iVar2 = *piVar4;
      } while (iVar2 != 0);
      iVar1 = (int)piVar5 - (int)param_1 >> 2;
    }
  }
  return iVar1;
}
