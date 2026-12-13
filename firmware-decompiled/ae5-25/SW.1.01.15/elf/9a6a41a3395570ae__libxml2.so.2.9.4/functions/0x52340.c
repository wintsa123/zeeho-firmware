// 功能：功能未能确认；可见对 xmlCanonicPath、__xmlSimpleError 的调用。
// 名称：xmlLoadExternalEntity
// 地址：0x52340
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlLoadExternalEntity(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (iVar1 = FUN_0005054c(), iVar1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00052368. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*DAT_000f6598)(param_1,param_2,param_3);
    return uVar2;
  }
  iVar1 = xmlCanonicPath(param_1);
  if (iVar1 == 0) {
    __xmlSimpleError(8,2,0,0,"building canonical path\n");
    uVar2 = 0;
  }
  else {
    uVar2 = (*DAT_000f6598)(iVar1,param_2,param_3);
    (*xmlFree)(iVar1);
  }
  return uVar2;
}
