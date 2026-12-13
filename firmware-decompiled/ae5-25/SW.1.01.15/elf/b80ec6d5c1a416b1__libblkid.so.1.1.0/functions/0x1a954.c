// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_0001a954
// 地址：0x1a954
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int * FUN_0001a954(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  if (-1 < param_2) {
    piVar1 = (int *)(param_1 + 0xac);
    piVar3 = (int *)*piVar1;
    if (piVar3 != piVar1) {
      if (param_2 == 0) {
        return piVar3 + -4;
      }
      iVar2 = 0;
      while( true ) {
        piVar3 = (int *)*piVar3;
        iVar2 = iVar2 + 1;
        if (piVar3 == piVar1) break;
        if (param_2 == iVar2) {
          return piVar3 + -4;
        }
      }
    }
  }
  return (int *)0x0;
}
