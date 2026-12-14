// 功能：实现 xmlCatalogAddLocal：设置、写入或发送数据；调用 FUN_0007cc40、__xmlGenericError、__xmlGenericErrorContext、FUN_0007be20，使用字符串 "Adding document catalog %s "，并访问全局量 DAT_000f72e4，根据条件分支处理。
// 名称：xmlCatalogAddLocal
// 地址：0x7e860
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * xmlCatalogAddLocal(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  code *pcVar5;

  if (DAT_000f72e4 == 0) {
    FUN_0007cc40();
  }
  if (param_2 != 0) {
    if (DAT_000f72dc != 0) {
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar5 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar5)(*puVar2,"Adding document catalog %s\n",param_2);
    }
    piVar1 = (int *)FUN_0007be20(1,0,param_2,0,DAT_000f65c8,0);
    if (piVar1 != (int *)0x0) {
      if (param_1 == (int *)0x0) {
        return piVar1;
      }
      piVar4 = param_1;
      do {
        piVar3 = piVar4;
        piVar4 = (int *)*piVar3;
      } while (piVar4 != (int *)0x0);
      *piVar3 = (int)piVar1;
    }
  }
  return param_1;
}
