// 功能：实现 xmlLoadSGMLSuperCatalog：查询、读取或获取所需数据；调用 FUN_0006a35c、FUN_0006a542、FUN_0006ade8、xmlFreeCatalog，操作全局量 DAT_000d6508，根据条件分支处理。
// 名称：xmlLoadSGMLSuperCatalog
// 地址：0x6c1dc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlLoadSGMLSuperCatalog
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = FUN_0006a35c();
  if (iVar1 == 0) {
    iVar4 = 0;
  }
  else {
    iVar2 = FUN_0006a542(2,DAT_000d6508);
    iVar4 = iVar2;
    if (iVar2 == 0) {
      (*xmlFree)(iVar1);
    }
    else {
      iVar3 = FUN_0006ade8(iVar2,iVar1,param_1,1,param_4);
      (*xmlFree)(iVar1);
      if (iVar3 < 0) {
        iVar4 = 0;
        xmlFreeCatalog(iVar2);
      }
    }
  }
  return iVar4;
}
