// 功能：功能未能确认；可见对 kfree 的调用。
// 名称：ops_free_list.part.0
// 地址：0xc0621fcc
// 组件：Linux
// 反编译器：Ghidra 12.2

void ops_free_list_part_0(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;

  if (param_2 == (int *)*param_2) {
    return;
  }
  piVar2 = (int *)*param_2 + -10;
  do {
    while ((*(int **)(param_1 + 0x14) != (int *)0x0 && (*(int *)(param_1 + 0x18) != 0))) {
      kfree(*(undefined4 *)(piVar2[0x1b0] + **(int **)(param_1 + 0x14) * 4 + 8));
      piVar1 = piVar2 + 10;
      piVar2 = (int *)*piVar1 + -10;
      if (param_2 == (int *)*piVar1) {
        return;
      }
    }
    piVar1 = piVar2 + 10;
    piVar2 = (int *)*piVar1 + -10;
  } while (param_2 != (int *)*piVar1);
  return;
}
