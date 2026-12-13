// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：xmlSchemaValueGetNext
// 地址：0x8a938
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlSchemaValueGetNext(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  return uVar1;
}
