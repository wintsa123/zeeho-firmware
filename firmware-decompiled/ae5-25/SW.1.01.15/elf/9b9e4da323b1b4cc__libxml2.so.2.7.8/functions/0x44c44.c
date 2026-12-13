// 功能：功能未能确认；可见对 xmlSearchNsByHref、xmlSetNsProp 的调用。
// 名称：xmlNodeSetLang
// 地址：0x44c44
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlNodeSetLang(int param_1,undefined4 param_2)

{
  int iVar1;

  if (((param_1 == 0) || (*(int *)(param_1 + 4) - 3U < 0x13)) ||
     (iVar1 = xmlSearchNsByHref(*(undefined4 *)(param_1 + 0x20),param_1,
                                "http://www.w3.org/XML/1998/namespace"), iVar1 == 0)) {
    return;
  }
  xmlSetNsProp(param_1,iVar1,"lang",param_2);
  return;
}
