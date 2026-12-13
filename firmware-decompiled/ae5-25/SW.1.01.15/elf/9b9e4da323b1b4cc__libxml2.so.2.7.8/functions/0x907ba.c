// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlTextReaderHasValue
// 地址：0x907ba
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlTextReaderHasValue(int param_1)

{
  int iVar1;
  uint uVar2;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    iVar1 = *(int *)(param_1 + 0x44);
    if (*(int *)(param_1 + 0x44) == 0) {
      iVar1 = *(int *)(param_1 + 0x40);
    }
    uVar2 = *(int *)(iVar1 + 4) - 2;
    if (uVar2 < 0x11) {
      return (uint)((1 << (uVar2 & 0xff) & 0x10067U) != 0);
    }
  }
  return 0;
}
