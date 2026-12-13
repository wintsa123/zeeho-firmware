// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x154 处的操作。
// 名称：FUN_0001d264
// 地址：0x1d264
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001d264(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x154);
  if (iVar5 != 0) {
    iVar3 = 0;
    *(undefined4 *)(param_1 + 0x154) = 0;
    if (0 < *(int *)(param_1 + 0x13c)) {
      piVar4 = (int *)(iVar5 + -4);
      do {
        piVar4 = piVar4 + 1;
        iVar2 = *piVar4;
        iVar3 = iVar3 + 1;
        piVar1 = *(int **)(iVar2 + 8);
        if ((piVar1 != (int *)0x0) && (*(code **)(*piVar1 + param_2) != (code *)0x0)) {
          (**(code **)(*piVar1 + param_2))(piVar1);
        }
        *(undefined4 *)(iVar2 + 0x14) = 0;
        FUN_0001d20c(iVar2);
      } while (iVar3 < *(int *)(param_1 + 0x13c));
    }
    FUN_0001cfe0(param_1,iVar5);
    *(undefined4 *)(param_1 + 0x13c) = 0;
  }
  return;
}
