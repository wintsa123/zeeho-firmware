// 功能：功能未能确认；函数体调用了 FUN_0006d6a4。
// 名称：xmlXPathNotEqualValues
// 地址：0x6e67c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlXPathNotEqualValues(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0xc) == 0)) {
    return 0;
  }
  uVar1 = FUN_0006d6a4();
  return uVar1;
}
