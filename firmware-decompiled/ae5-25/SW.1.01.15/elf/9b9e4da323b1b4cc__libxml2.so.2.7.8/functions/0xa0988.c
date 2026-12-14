// 功能：实现 characters：处理相关业务逻辑；调用 __xmlGenericError、__xmlGenericErrorContext、xmlSAX2Characters，使用字符串 "Use of deprecated SAXv1 function %s "，并访问全局量 DAT_000d7c14，根据条件分支处理。
// 名称：characters
// 地址：0xa0988
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void characters(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  code *pcVar2;

  if (DAT_000d7c14 == 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar2 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar2)(*puVar1,"Use of deprecated SAXv1 function %s\n","characters");
  }
  DAT_000d7c14 = DAT_000d7c14 + 1;
  xmlSAX2Characters(param_1,param_2,param_3,param_4);
  return;
}
