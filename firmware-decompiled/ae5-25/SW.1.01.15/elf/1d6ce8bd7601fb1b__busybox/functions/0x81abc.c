// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00081abc
// 地址：0x81abc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 * FUN_00081abc(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == 0) {
    FUN_0008502c("name != NULL","getrpcent.c",0x9f,"getrpcbyname");
  }
  FUN_00081974(0);
  while ((puVar1 = (undefined4 *)FUN_000819a4(), puVar1 != (undefined4 *)0x0 &&
         (iVar2 = FUN_0008b8ec(*puVar1,param_1), iVar2 != 0))) {
    piVar3 = (int *)(puVar1[1] + -4);
    while( true ) {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0) break;
      iVar2 = FUN_0008b8ec(*piVar3,param_1);
      if (iVar2 == 0) goto LAB_00081afc;
    }
  }
LAB_00081afc:
  FUN_00097a5c();
  return puVar1;
}
