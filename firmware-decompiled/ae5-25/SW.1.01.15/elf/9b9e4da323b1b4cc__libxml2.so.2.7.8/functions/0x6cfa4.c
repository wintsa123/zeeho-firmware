// 功能：实现 xmlCatalogAddLocal：设置、写入或发送数据；调用 xmlInitializeCatalog、__xmlGenericError、__xmlGenericErrorContext、FUN_0006aca4，使用字符串 "Adding document catalog %s "，并访问全局量 DAT_000d7248，根据条件分支处理。
// 名称：xmlCatalogAddLocal
// 地址：0x6cfa4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * xmlCatalogAddLocal(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  code *pcVar5;

  if (DAT_000d7248 == 0) {
    xmlInitializeCatalog();
  }
  if (param_2 != 0) {
    if (DAT_000d7244 != 0) {
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar5 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar5)(*puVar1,"Adding document catalog %s\n",param_2);
    }
    piVar2 = (int *)FUN_0006aca4(1,0,param_2,0,DAT_000d6508,0);
    if (piVar2 != (int *)0x0) {
      if (param_1 == (int *)0x0) {
        return piVar2;
      }
      piVar4 = param_1;
      do {
        piVar3 = piVar4;
        piVar4 = (int *)*piVar3;
      } while (piVar4 != (int *)0x0);
      *piVar3 = (int)piVar2;
    }
  }
  return param_1;
}
