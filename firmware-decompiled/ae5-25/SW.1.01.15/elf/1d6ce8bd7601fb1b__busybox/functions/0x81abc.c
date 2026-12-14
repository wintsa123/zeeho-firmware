// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008502c、FUN_00081974、FUN_000819a4、FUN_0008b8ec、FUN_00097a5c，使用字符串 "name != NULL"，并访问全局量 LAB_00081afc，根据条件分支处理。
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
