// 功能：实现 xmlXPathRegisterAllFunctions：初始化、分配或创建对象并建立所需关联；调用 xmlXPathRegisterFunc、xmlXPathRegisterFuncNS，使用字符串 "boolean"，并访问全局量 DAT_000c01d0。
// 名称：xmlXPathRegisterAllFunctions
// 地址：0x63898
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathRegisterAllFunctions(undefined4 param_1)

{
  xmlXPathRegisterFunc(param_1,"boolean",0x5e239);
  xmlXPathRegisterFunc(param_1,"ceiling",0x5f909);
  xmlXPathRegisterFunc(param_1,"count",0x5cbe5);
  xmlXPathRegisterFunc(param_1,"concat",0x5d84d);
  xmlXPathRegisterFunc(param_1,"contains",0x5d8f3);
  xmlXPathRegisterFunc(param_1,&DAT_000c01d0,0x5d651);
  xmlXPathRegisterFunc(param_1,"false",0x5cd2f);
  xmlXPathRegisterFunc(param_1,"floor",0x5f889);
  xmlXPathRegisterFunc(param_1,&DAT_000b1517,0x5cb71);
  xmlXPathRegisterFunc(param_1,"lang",0x5dded);
  xmlXPathRegisterFunc(param_1,"local-name",0x5cfd9);
  xmlXPathRegisterFunc(param_1,&LAB_000ac0a8_1,0x5e289);
  xmlXPathRegisterFunc(param_1,"name",0x5d06b);
  xmlXPathRegisterFunc(param_1,"namespace-uri",0x5cf55);
  xmlXPathRegisterFunc(param_1,"normalize-space",0x5db99);
  xmlXPathRegisterFunc(param_1,"number",0x5ead9);
  xmlXPathRegisterFunc(param_1,"position",0x5cbab);
  xmlXPathRegisterFunc(param_1,"round",0x5f9ad);
  xmlXPathRegisterFunc(param_1,"string",0x5d735);
  xmlXPathRegisterFunc(param_1,"string-length",0x5d77f);
  xmlXPathRegisterFunc(param_1,"starts-with",0x5d997);
  xmlXPathRegisterFunc(param_1,"substring",0x5f6c5);
  xmlXPathRegisterFunc(param_1,"substring-before",0x5da45);
  xmlXPathRegisterFunc(param_1,"substring-after",0x5dae3);
  xmlXPathRegisterFunc(param_1,&DAT_000ae790,0x5e8e5);
  xmlXPathRegisterFunc(param_1,&DAT_000b13ca,0x5cd07);
  xmlXPathRegisterFunc(param_1,"translate",0x5dc99);
  xmlXPathRegisterFuncNS(param_1,"escape-uri","http://www.w3.org/2002/08/xquery-functions",0x5e10b);
  return;
}
