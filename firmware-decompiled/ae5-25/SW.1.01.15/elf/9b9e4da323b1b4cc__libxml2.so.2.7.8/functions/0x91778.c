// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlTextReaderIsValid
// 地址：0x91778
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlTextReaderIsValid(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 8) == 2) {
    iVar1 = *(int *)(param_1 + 0x7c);
  }
  else {
    if (*(int *)(param_1 + 8) != 4) {
      iVar1 = *(int *)(param_1 + 0x14);
      if ((iVar1 == 0) || (*(int *)(iVar1 + 0x68) != 1)) {
        return 0;
      }
      return *(uint *)(iVar1 + 100);
    }
    iVar1 = *(int *)(param_1 + 0x90);
  }
  return (uint)(iVar1 == 0);
}
