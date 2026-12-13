// 功能：功能未能确认；函数体调用了 FUN_00067fb4。
// 名称：xmlXPathEvaluatePredicateResult
// 地址：0x73724
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlXPathEvaluatePredicateResult(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0 || param_1 == 0) {
    return 0;
  }
  uVar1 = FUN_00067fb4();
  return uVar1;
}
