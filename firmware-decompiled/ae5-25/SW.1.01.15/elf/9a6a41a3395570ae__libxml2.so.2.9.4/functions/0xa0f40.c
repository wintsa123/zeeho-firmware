// 功能：实现 xmlSchemaValidateOneElement：检查条件或比较数据并返回判断结果；调用 FUN_000a0948，根据条件分支处理，读写参数对象字段，返回处理结果。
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
