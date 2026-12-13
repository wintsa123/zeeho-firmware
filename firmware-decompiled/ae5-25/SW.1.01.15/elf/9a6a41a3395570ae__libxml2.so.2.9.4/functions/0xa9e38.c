// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlTextReaderHasValue
// 地址：0xa9e38
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlTextReaderHasValue(int param_1)

{
  uint uVar1;
  int iVar2;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    iVar2 = *(int *)(param_1 + 0x44);
    if (*(int *)(param_1 + 0x44) == 0) {
      iVar2 = *(int *)(param_1 + 0x40);
    }
    uVar1 = *(int *)(iVar2 + 4) - 2;
    if (uVar1 < 0x11) {
      return (uint)((1 << (uVar1 & 0xff) & 0x10067U) != 0);
    }
  }
  return 0;
}
