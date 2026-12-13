// 功能：功能未能确认；可见对 __xmlGenericError、__xmlGenericErrorContext 的调用。
// 名称：xmlConvertSGMLCatalog
// 地址：0x6b6b4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlConvertSGMLCatalog(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  int *local_c;

  if ((param_1 == (int *)0x0) || (*param_1 != 2)) {
    uVar2 = 0xffffffff;
  }
  else {
    local_c = param_1;
    if (DAT_000d7244 != 0) {
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar3 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar3)(*puVar1,"Converting SGML catalog to XML\n");
    }
    xmlHashScan(local_c[0xd],&LAB_0006a2b4_1,&local_c,local_c,param_1);
    uVar2 = 0;
  }
  return uVar2;
}
