// 功能：功能未能确认；可见对 des_iterator_has_more 的调用。
// 名称：des_iterator_get_element
// 地址：0x617ec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int des_iterator_get_element(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = des_iterator_has_more();
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *param_1 + (uint)*(ushort *)(param_1 + 1);
  }
  return iVar2;
}
