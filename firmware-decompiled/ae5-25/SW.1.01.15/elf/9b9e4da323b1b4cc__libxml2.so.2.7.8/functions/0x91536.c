// 功能：功能未能确认。
// 名称：xmlTextReaderStandalone
// 地址：0x91536
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderStandalone(int param_1)

{
  int iVar1;

  if ((param_1 == 0) ||
     ((iVar1 = *(int *)(param_1 + 4), iVar1 == 0 &&
      ((*(int *)(param_1 + 0x14) == 0 ||
       (iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 8), iVar1 == 0)))))) {
    return 0xffffffff;
  }
  return *(undefined4 *)(iVar1 + 0x28);
}
