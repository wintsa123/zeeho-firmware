// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x14 处的操作。
// 名称：FUN_0001ee06
// 地址：0x1ee06
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0001ee06(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  piVar2 = *(int **)(param_1 + 0x14);
  while (piVar2 != (int *)0x0) {
    piVar3 = (int *)piVar2[3];
    iVar1 = FUN_00021d8c(piVar2 + 1);
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
    piVar2 = piVar3;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}
