// 功能：功能未能确认。
// 名称：lookup_resource
// 地址：0xc04223ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void lookup_resource(int param_1,int param_2)

{
  int *piVar1;

  for (piVar1 = *(int **)(param_1 + 0x1c); (piVar1 != (int *)0x0 && (*piVar1 != param_2));
      piVar1 = (int *)piVar1[6]) {
  }
  return;
}
