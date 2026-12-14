// 功能：实现 xmlNoNetExternalEntityLoader：处理相关业务逻辑；调用 FUN_00050588、xmlStrncasecmp、__xmlIOErr、FUN_000524a0，操作全局量 DAT_000c725c、DAT_000c7254，根据条件分支处理，返回处理结果。
// 名称：xmlNoNetExternalEntityLoader
// 地址：0x523bc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlNoNetExternalEntityLoader(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_00050588();
  if (iVar1 != 0) {
    iVar2 = xmlStrncasecmp(iVar1,&DAT_000c725c,6);
    if ((iVar2 == 0) || (iVar2 = xmlStrncasecmp(iVar1,&DAT_000c7254,7), iVar2 == 0)) {
      __xmlIOErr(8,0x607,iVar1);
      if (param_1 != iVar1) {
        (*xmlFree)(iVar1);
        return 0;
      }
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_000524a0(iVar1,param_2,param_3);
      if (param_1 != iVar1) {
        (*xmlFree)(iVar1);
      }
    }
    return uVar3;
  }
  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = xmlStrncasecmp(param_1,&DAT_000c725c,6);
    if ((iVar1 == 0) || (iVar1 = xmlStrncasecmp(param_1,&DAT_000c7254,7), iVar1 == 0)) {
      __xmlIOErr(8,0x607,param_1);
      return 0;
    }
    iVar1 = param_1;
  }
  uVar3 = FUN_000524a0(iVar1,param_2,param_3);
  return uVar3;
}
