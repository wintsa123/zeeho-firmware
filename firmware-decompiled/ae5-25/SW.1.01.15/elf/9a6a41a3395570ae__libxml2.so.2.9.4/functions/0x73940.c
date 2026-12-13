// 功能：功能未能确认；可见对 xmlXPathEval 的调用。
// 名称：xmlXPathNodeEval
// 地址：0x73940
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlXPathNodeEval(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;

  if ((param_2 == 0) || (param_3 == (int *)0x0 || param_1 == 0)) {
    return 0;
  }
  if (*(int *)(param_1 + 0x20) == *param_3) {
    param_3[1] = param_1;
    uVar1 = xmlXPathEval(param_2,param_3);
    return uVar1;
  }
  return 0;
}
