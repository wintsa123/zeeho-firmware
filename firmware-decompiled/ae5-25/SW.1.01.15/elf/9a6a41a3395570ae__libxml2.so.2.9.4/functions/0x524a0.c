// 功能：功能未能确认；可见对 xmlNoNetExternalEntityLoader、xmlNewInputFromFile 的调用。
// 名称：FUN_000524a0
// 地址：0x524a0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000524a0(int param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (param_3 != 0) {
    iVar2 = *(int *)(param_3 + 0x168);
    if (iVar2 << 0x14 < 0) {
      *(int *)(param_3 + 0x168) = iVar2 + -0x800;
      uVar1 = xmlNoNetExternalEntityLoader();
      *(int *)(param_3 + 0x168) = iVar2;
      return uVar1;
    }
  }
  iVar2 = FUN_00050588(param_1,param_2,param_3);
  if (iVar2 != 0) {
    uVar1 = xmlNewInputFromFile(param_3,iVar2);
    if (param_1 != iVar2) {
      (*xmlFree)(iVar2);
    }
    return uVar1;
  }
  if (param_1 != 0) {
    uVar1 = xmlNewInputFromFile(param_3,param_1);
    return uVar1;
  }
  if (param_2 == (char *)0x0) {
    param_2 = "NULL";
  }
  __xmlLoaderErr(param_3,"failed to load external entity \"%s\"\n",param_2);
  return 0;
}
