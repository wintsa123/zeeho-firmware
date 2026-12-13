// 功能：功能未能确认；可见对 __xmlGenericError、__xmlGenericErrorContext 的调用。
// 名称：xmlCatalogLocalResolve
// 地址：0x7e8d8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlCatalogLocalResolve(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  code *pcVar3;

  if (DAT_000f72e4 == 0) {
    FUN_0007cc40();
  }
  if (param_2 != 0 || param_3 != 0) {
    if (DAT_000f72dc != 0) {
      if (param_2 == 0 || param_3 == 0) {
        if (param_2 == 0) {
          puVar1 = (undefined4 *)__xmlGenericError();
          pcVar3 = (code *)*puVar1;
          puVar1 = (undefined4 *)__xmlGenericErrorContext();
          (*pcVar3)(*puVar1,"Local Resolve: sysID %s\n",param_3);
        }
        else {
          puVar1 = (undefined4 *)__xmlGenericError();
          pcVar3 = (code *)*puVar1;
          puVar1 = (undefined4 *)__xmlGenericErrorContext();
          (*pcVar3)(*puVar1,"Local Resolve: pubID %s\n",param_2);
        }
      }
      else {
        puVar1 = (undefined4 *)__xmlGenericError();
        pcVar3 = (code *)*puVar1;
        puVar1 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar3)(*puVar1,"Local Resolve: pubID %s sysID %s\n",param_2,param_3);
      }
    }
    if ((param_1 != 0) &&
       (iVar2 = FUN_0007d568(param_1,param_2,param_3), iVar2 - 1U < 0xfffffffd || iVar2 == -2)) {
      return iVar2;
    }
  }
  return 0;
}
