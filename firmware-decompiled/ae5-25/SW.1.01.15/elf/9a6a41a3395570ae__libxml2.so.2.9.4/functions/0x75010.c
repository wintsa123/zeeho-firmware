// 功能：实现 xmlXPtrNewContext：初始化、分配或创建对象并建立所需关联；调用 xmlXPathNewContext、xmlXPathRegisterFunc，使用字符串 "range-to"，并访问全局量 LAB_00074d00_1，根据条件分支处理。
// 名称：xmlXPtrNewContext
// 地址：0x75010
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlXPtrNewContext(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = xmlXPathNewContext();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x4c) = 1;
    *(undefined4 *)(iVar1 + 0x50) = param_2;
    *(undefined4 *)(iVar1 + 0x54) = param_3;
    xmlXPathRegisterFunc(iVar1,"range-to",0x74f09);
    xmlXPathRegisterFunc(iVar1,"range",&LAB_00074d00_1);
    xmlXPathRegisterFunc(iVar1,"range-inside",&LAB_00074aa8_1);
    xmlXPathRegisterFunc(iVar1,"string-range",&LAB_00075748_1);
    xmlXPathRegisterFunc(iVar1,"start-point",&LAB_0007499c_1);
    xmlXPathRegisterFunc(iVar1,"end-point",&LAB_000748a0_1);
    xmlXPathRegisterFunc(iVar1,"here",&LAB_0007478c_1);
    xmlXPathRegisterFunc(iVar1," origin",&LAB_00074748_1);
  }
  return iVar1;
}
