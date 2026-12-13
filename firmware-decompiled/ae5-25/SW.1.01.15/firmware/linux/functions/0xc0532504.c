// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：rb_first
// 地址：0xc0532504
// 组件：Linux
// 反编译器：Ghidra 12.2

int rb_first(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  if (*param_1 == 0) {
    return 0;
  }
  do {
    iVar1 = iVar2;
    iVar2 = *(int *)(iVar1 + 8);
  } while (iVar2 != 0);
  return iVar1;
}
