// 功能：功能未能确认；可见对 xmlDocGetRootElement 的调用。
// 名称：FUN_00093e44
// 地址：0x93e44
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00093e44(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = xmlDocGetRootElement(param_2);
  if (iVar1 == 0) {
    FUN_000924bc(param_1,param_2,0x3fe,"xmlRelaxNGParse: %s is empty\n",
                 *(undefined4 *)(param_1 + 0x44),0);
    param_2 = 0;
  }
  else {
    FUN_00093e80(param_1,iVar1);
  }
  return param_2;
}
