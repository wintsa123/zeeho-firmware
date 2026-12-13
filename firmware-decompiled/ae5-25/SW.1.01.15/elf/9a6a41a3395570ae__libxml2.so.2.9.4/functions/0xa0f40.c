// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x3c 处的操作。
// 名称：xmlSchemaValidateOneElement
// 地址：0xa0f40
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlSchemaValidateOneElement(int param_1,int param_2)

{
  undefined4 uVar1;

  if (((param_2 == 0 || param_1 == 0) || (*(int *)(param_2 + 4) != 1)) ||
     (*(int *)(param_1 + 0x14) == 0)) {
    return 0xffffffff;
  }
  uVar1 = *(undefined4 *)(param_2 + 0x20);
  *(int *)(param_1 + 0x3c) = param_2;
  *(int *)(param_1 + 0x54) = param_2;
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  uVar1 = FUN_000a0948();
  return uVar1;
}
