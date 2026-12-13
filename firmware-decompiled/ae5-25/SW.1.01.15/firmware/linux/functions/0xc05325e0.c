// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：rb_first_postorder
// 地址：0xc05325e0
// 组件：Linux
// 反编译器：Ghidra 12.2

int rb_first_postorder(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *param_1;
  if (*param_1 == 0) {
    return 0;
  }
  do {
    do {
      iVar2 = iVar1;
      iVar1 = *(int *)(iVar2 + 8);
    } while (*(int *)(iVar2 + 8) != 0);
    iVar1 = *(int *)(iVar2 + 4);
  } while (*(int *)(iVar2 + 4) != 0);
  return iVar2;
}
