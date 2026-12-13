// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_0002e46c
// 地址：0x2e46c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002e46c(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  if (*param_1 != 0) {
    piVar1 = (int *)FUN_0002e31c();
    piVar3 = (int *)*piVar1;
    if ((piVar3 != (int *)0x0) && (*piVar3 == *param_2)) {
      iVar4 = piVar3[3];
      iVar2 = piVar3[4];
      if (iVar4 == 0) {
        *piVar1 = iVar2;
        return;
      }
      *piVar1 = iVar4;
      if (iVar2 != 0) {
        do {
          iVar5 = iVar4;
          iVar4 = *(int *)(iVar5 + 0x10);
        } while (iVar4 != 0);
        *(int *)(iVar5 + 0x10) = iVar2;
        return;
      }
    }
  }
  return;
}
