// 功能：实现 xmlRelaxNGNewParserCtxt：初始化、分配或创建对象并建立所需关联；调用 FUN_00092434、memset、xmlStrdup、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "building parser "，根据条件分支处理，返回处理结果。
// 名称：xmlRelaxNGNewParserCtxt
// 地址：0x999ac
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * xmlRelaxNGNewParserCtxt(int param_1)

{
  undefined4 *__s;
  undefined4 uVar1;
  undefined4 *puVar2;

  if (param_1 == 0) {
    __s = (undefined4 *)0x0;
  }
  else {
    __s = (undefined4 *)(*xmlMalloc)(0x94);
    if (__s == (undefined4 *)0x0) {
      FUN_00092434(0,"building parser\n");
    }
    else {
      memset(__s,0,0x94);
      uVar1 = xmlStrdup(param_1);
      __s[0x11] = uVar1;
      puVar2 = (undefined4 *)__xmlGenericError();
      __s[1] = *puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      *__s = *puVar2;
    }
  }
  return __s;
}
