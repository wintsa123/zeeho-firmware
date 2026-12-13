// 功能：功能未能确认；函数体调用了 FUN_0006e26c。
// 名称：xmlXPathCompareValues
// 地址：0x6e68c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlXPathCompareValues(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0xc) == 0)) {
    return 0;
  }
  uVar1 = FUN_0006e26c();
  return uVar1;
}
