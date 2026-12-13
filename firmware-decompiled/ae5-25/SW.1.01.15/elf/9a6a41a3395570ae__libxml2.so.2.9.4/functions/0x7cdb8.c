// 功能：功能未能确认；可见对 __xmlGenericError、__xmlGenericErrorContext 的调用。
// 名称：xmlConvertSGMLCatalog
// 地址：0x7cdb8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlConvertSGMLCatalog(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int *local_c;

  if ((param_1 == (int *)0x0) || (*param_1 != 2)) {
    uVar1 = 0xffffffff;
  }
  else {
    local_c = param_1;
    if (DAT_000f72dc != 0) {
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar3 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar3)(*puVar2,"Converting SGML catalog to XML\n");
    }
    xmlHashScan(local_c[0xd],&LAB_0007b428_1,&local_c);
    uVar1 = 0;
  }
  return uVar1;
}
