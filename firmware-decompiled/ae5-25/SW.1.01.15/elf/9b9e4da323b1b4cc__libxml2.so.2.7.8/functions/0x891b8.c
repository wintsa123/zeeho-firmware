// 功能：功能未能确认；可见对 xmlDocGetRootElement 的调用。
// 名称：xmlSchemaValidateDoc
// 地址：0x891b8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlSchemaValidateDoc(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (param_2 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    *(int *)(param_1 + 0x18) = param_2;
    iVar1 = xmlDocGetRootElement(param_2);
    *(int *)(param_1 + 0x38) = iVar1;
    if (iVar1 != 0) {
      *(int *)(param_1 + 0x50) = iVar1;
      uVar2 = FUN_00088f10(param_1);
      return uVar2;
    }
    FUN_0007bdf8(param_1,0x750,param_2,0,"The document has no document element",0,0);
    uVar2 = *(undefined4 *)(param_1 + 0x30);
  }
  return uVar2;
}
