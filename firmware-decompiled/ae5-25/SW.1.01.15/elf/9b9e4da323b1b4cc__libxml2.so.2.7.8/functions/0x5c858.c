// 功能：功能未能确认；可见对 xmlXPathNodeSetSort、xmlXPathNodeTrailingSorted 的调用。
// 名称：xmlXPathNodeTrailing
// 地址：0x5c858
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathNodeTrailing
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  xmlXPathNodeSetSort();
  xmlXPathNodeTrailingSorted(param_1,param_2,extraout_r2,param_4);
  return;
}
