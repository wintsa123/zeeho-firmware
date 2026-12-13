// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：css_next_child
// 地址：0xc0458408
// 组件：Linux
// 反编译器：Ghidra 12.2

int * css_next_child(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;

  if (param_1 == 0) {
    iVar1 = *(int *)(param_2 + 0x30);
  }
  else {
    if (*(int *)(param_1 + 0x3c) << 0x1d < 0) {
      piVar2 = (int *)(param_2 + 0x30);
      piVar3 = (int *)*piVar2;
      if (piVar2 == piVar3) {
        return (int *)0x0;
      }
      while( true ) {
        bVar4 = (uint)piVar3[7] <= *(uint *)(param_1 + 0x44);
        if (*(uint *)(param_1 + 0x44) == piVar3[7]) {
          bVar4 = (uint)piVar3[6] <= *(uint *)(param_1 + 0x40);
        }
        if (!bVar4) break;
        piVar3 = (int *)*piVar3;
        if (piVar2 == piVar3) {
          return (int *)0x0;
        }
      }
      if (piVar2 == piVar3) {
        return (int *)0x0;
      }
      return piVar3 + -10;
    }
    iVar1 = *(int *)(param_1 + 0x28);
  }
  piVar2 = (int *)(iVar1 + -0x28);
  if (param_2 + 0x30 == iVar1) {
    piVar2 = (int *)0x0;
  }
  return piVar2;
}
