// 功能：功能未能确认；可见对 xmlCopyDoc、__xmlGenericErrorContext 的调用。
// 名称：xmlRelaxNGNewDocParserCtxt
// 地址：0x99a5c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 *
xmlRelaxNGNewDocParserCtxt(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *__s;

  if ((param_1 == 0) || (iVar1 = xmlCopyDoc(param_1,1,param_3,param_4,param_4), iVar1 == 0)) {
    __s = (undefined4 *)0x0;
  }
  else {
    __s = (undefined4 *)(*xmlMalloc)(0x94);
    if (__s == (undefined4 *)0x0) {
      FUN_00092434(0,"building parser\n");
    }
    else {
      memset(__s,0,0x94);
      __s[0x12] = iVar1;
      __s[0x24] = 1;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      *__s = *puVar2;
    }
  }
  return __s;
}
