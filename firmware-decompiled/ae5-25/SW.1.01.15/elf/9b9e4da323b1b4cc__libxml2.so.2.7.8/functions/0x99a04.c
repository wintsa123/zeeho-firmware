// 功能：实现 xmlRelaxNGNewMemParserCtxt：初始化、分配或创建对象并建立所需关联；调用 FUN_00092434、memset、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "building parser "，根据条件分支处理，返回处理结果。
// 名称：xmlRelaxNGNewMemParserCtxt
// 地址：0x99a04
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * xmlRelaxNGNewMemParserCtxt(int param_1,int param_2)

{
  undefined4 *__s;
  undefined4 *puVar1;

  if ((param_1 == 0) || (param_2 < 1)) {
    __s = (undefined4 *)0x0;
  }
  else {
    __s = (undefined4 *)(*xmlMalloc)(0x94);
    if (__s == (undefined4 *)0x0) {
      FUN_00092434(0,"building parser\n");
    }
    else {
      memset(__s,0,0x94);
      __s[0x16] = param_1;
      __s[0x17] = param_2;
      puVar1 = (undefined4 *)__xmlGenericError();
      __s[1] = *puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      *__s = *puVar1;
    }
  }
  return __s;
}
