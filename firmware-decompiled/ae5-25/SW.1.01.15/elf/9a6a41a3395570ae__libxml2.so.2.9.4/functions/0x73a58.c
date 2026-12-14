// 功能：实现 xmlXPathRegisterAllFunctions：初始化、分配或创建对象并建立所需关联；调用 xmlXPathRegisterFuncNS，使用字符串 "boolean"，并访问全局量 DAT_000df924。
// 名称：xmlXPathRegisterAllFunctions
// 地址：0x73a58
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathRegisterAllFunctions(undefined4 param_1)

{
  xmlXPathRegisterFuncNS(param_1,"boolean",0,0x6dfc1);
  xmlXPathRegisterFuncNS(param_1,"ceiling",0,0x6db49);
  xmlXPathRegisterFuncNS(param_1,"count",0,0x6b7f1);
  xmlXPathRegisterFuncNS(param_1,"concat",0,0x6c6f1);
  xmlXPathRegisterFuncNS(param_1,"contains",0,0x6c7a1);
  xmlXPathRegisterFuncNS(param_1,&DAT_000df924,0,0x6c459);
  xmlXPathRegisterFuncNS(param_1,"false",0,0x6ba65);
  xmlXPathRegisterFuncNS(param_1,"floor",0,0x6dab1);
  xmlXPathRegisterFuncNS(param_1,&DAT_000cfe44,0,0x6b751);
  xmlXPathRegisterFuncNS(param_1,"lang",0,0x6cd79);
  xmlXPathRegisterFuncNS(param_1,"local-name",0,0x6bd7d);
  xmlXPathRegisterFuncNS(param_1,&DAT_000ca21c,0,0x6e025);
  xmlXPathRegisterFuncNS(param_1,"name",0,0x6be39);
  xmlXPathRegisterFuncNS(param_1,"namespace-uri",0,0x6bcd9);
  xmlXPathRegisterFuncNS(param_1,"normalize-space",0,0x6caa9);
  xmlXPathRegisterFuncNS(param_1,"number",0,0x6d171);
  xmlXPathRegisterFuncNS(param_1,"position",0,0x6b7a1);
  xmlXPathRegisterFuncNS(param_1,"round",0,0x6dc0d);
  xmlXPathRegisterFuncNS(param_1,"string",0,0x6c585);
  xmlXPathRegisterFuncNS(param_1,"string-length",0,0x6c5fd);
  xmlXPathRegisterFuncNS(param_1,"starts-with",0,0x6c861);
  xmlXPathRegisterFuncNS(param_1,"substring",0,0x6d8ad);
  xmlXPathRegisterFuncNS(param_1,"substring-before",0,0x6c925);
  xmlXPathRegisterFuncNS(param_1,"substring-after",0,0x6c9d9);
  xmlXPathRegisterFuncNS(param_1,&DAT_000ccb78,0,0x6b8a9);
  xmlXPathRegisterFuncNS(param_1,&DAT_000cfd98,0,0x6ba2d);
  xmlXPathRegisterFuncNS(param_1,"translate",0,0x6cbfd);
  xmlXPathRegisterFuncNS
            (param_1,"escape-uri","http://www.w3.org/2002/08/xquery-functions",&LAB_0006de54_1);
  return;
}
