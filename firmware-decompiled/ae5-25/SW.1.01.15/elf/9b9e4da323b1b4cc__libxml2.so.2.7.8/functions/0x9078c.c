// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlTextReaderHasAttributes
// 地址：0x9078c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlTextReaderHasAttributes(int param_1)

{
  uint uVar1;
  int iVar2;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  uVar1 = 0;
  if (*(int *)(param_1 + 0x40) != 0) {
    iVar2 = *(int *)(param_1 + 0x44);
    if (*(int *)(param_1 + 0x44) == 0) {
      iVar2 = *(int *)(param_1 + 0x40);
    }
    if (*(int *)(iVar2 + 4) == 1) {
      uVar1 = 1;
      if (*(int *)(iVar2 + 0x2c) == 0) {
        return (uint)(*(int *)(iVar2 + 0x30) != 0);
      }
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
