// 功能：功能未能确认；可见对 xmlXPathNodeLeadingSorted 的调用。
// 名称：xmlXPathLeadingSorted
// 地址：0x5c7a6
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathLeadingSorted(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;

  if (((param_2 == (int *)0x0) || (*param_2 == 0)) || (param_2[2] == 0)) {
    return;
  }
  if (*param_2 < 2) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_2[2] + 4);
  }
  xmlXPathNodeLeadingSorted(param_1,uVar1);
  return;
}
