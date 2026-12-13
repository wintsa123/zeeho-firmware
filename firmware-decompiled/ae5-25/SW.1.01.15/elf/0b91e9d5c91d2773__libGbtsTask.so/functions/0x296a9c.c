// 功能：功能未能确认；可见对 CsrBccmdBccmdCommandBuild 的调用。
// 名称：CsrBccmdGetBuildIdHandler
// 地址：0x296a9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBccmdGetBuildIdHandler(undefined2 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 local_12 [3];

  iVar2 = *(int *)(param_1 + 6);
  uVar1 = CsrBccmdBccmdCommandBuild(0,0x2819,0,0,0,local_12);
  *param_1 = *(undefined2 *)(iVar2 + 2);
  FUN_002967e8(param_1,uVar1,local_12[0],1);
  return;
}
