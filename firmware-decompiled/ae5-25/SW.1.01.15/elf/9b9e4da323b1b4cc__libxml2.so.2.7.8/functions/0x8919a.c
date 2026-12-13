// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x38 处的操作。
// 名称：xmlSchemaValidateOneElement
// 地址：0x8919a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlSchemaValidateOneElement(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((((param_1 == 0) || (param_2 == 0)) || (*(int *)(param_2 + 4) != 1)) ||
     (*(int *)(param_1 + 0x14) == 0)) {
    return 0xffffffff;
  }
  uVar1 = *(undefined4 *)(param_2 + 0x20);
  *(int *)(param_1 + 0x38) = param_2;
  *(int *)(param_1 + 0x50) = param_2;
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  uVar1 = FUN_00088f10();
  return uVar1;
}
