// 功能：功能未能确认；可见对 xmlDocGetRootElement 的调用。
// 名称：xmlSchemaValidateDoc
// 地址：0xa0f64
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlSchemaValidateDoc(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0 || param_1 == 0) {
    return 0xffffffff;
  }
  *(int *)(param_1 + 0x18) = param_2;
  iVar1 = xmlDocGetRootElement(param_2);
  *(int *)(param_1 + 0x3c) = iVar1;
  if (iVar1 == 0) {
    FUN_00091450(param_1,0x750,param_2,0,"The document has no document element",0,0,0,0);
    return *(undefined4 *)(param_1 + 0x34);
  }
  *(int *)(param_1 + 0x54) = iVar1;
  uVar2 = FUN_000a0948(param_1);
  return uVar2;
}
