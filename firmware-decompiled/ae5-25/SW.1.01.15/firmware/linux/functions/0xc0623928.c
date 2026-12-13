// 功能：功能未能确认。
// 名称：__dev_get_by_index
// 地址：0xc0623928
// 组件：Linux
// 反编译器：Ghidra 12.2

void __dev_get_by_index(int param_1,uint param_2)

{
  int *piVar1;

  for (piVar1 = *(int **)(*(int *)(param_1 + 0xac) + (param_2 & 0xff) * 4);
      ((piVar1 != (int *)0x0 && (piVar1 != (int *)0x220)) && (piVar1[-0x58] != param_2));
      piVar1 = (int *)*piVar1) {
  }
  return;
}
