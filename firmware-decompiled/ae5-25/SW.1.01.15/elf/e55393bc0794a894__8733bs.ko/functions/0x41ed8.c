// 功能：功能未能确认。
// 名称：dvobj_get_unregisterd_adapter
// 地址：0x41ed8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int dvobj_get_unregisterd_adapter(int param_1)

{
  int iVar1;

  if (*(char *)(param_1 + 0xfc) == '\0') {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0xf8);
  if (*(char *)(iVar1 + 0x4630) != '\0') {
    iVar1 = 0;
  }
  return iVar1;
}
