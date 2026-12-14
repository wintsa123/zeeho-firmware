// 功能：实现 xmlXPathNodeLeading：处理相关业务逻辑；调用 xmlXPathNodeSetSort、xmlXPathNodeLeadingSorted。
// 名称：xmlXPathNodeLeading
// 地址：0x5c792
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathNodeLeading(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  undefined4 extraout_r2;

  xmlXPathNodeSetSort();
  xmlXPathNodeLeadingSorted(param_1,param_2,extraout_r2,param_4);
  return;
}
