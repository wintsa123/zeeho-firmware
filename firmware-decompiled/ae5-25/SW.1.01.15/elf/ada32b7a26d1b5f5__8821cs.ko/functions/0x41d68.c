// 功能：功能未能确认。
// 名称：dvobj_get_unregisterd_adapter
// 地址：0x41d68
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int dvobj_get_unregisterd_adapter(int param_1)

{
  int iVar1;

  if (*(char *)(param_1 + 0x108) == '\0') {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x104);
  if (*(char *)(iVar1 + 0x4698) != '\0') {
    iVar1 = 0;
  }
  return iVar1;
}
