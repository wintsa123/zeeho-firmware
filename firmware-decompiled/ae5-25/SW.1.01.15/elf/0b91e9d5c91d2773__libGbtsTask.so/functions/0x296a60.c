// 功能：实现 CsrBccmdBootstrapReqHandler：处理相关业务逻辑；调用 FUN_00296750、FUN_00296974，读写参数对象字段。
// 名称：CsrBccmdBootstrapReqHandler
// 地址：0x296a60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBccmdBootstrapReqHandler
               (undefined2 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 6);
  *param_1 = *(undefined2 *)(iVar3 + 2);
  iVar1 = FUN_00296750();
  *(int *)(param_1 + 2) = iVar1;
  *(undefined2 *)(iVar1 + 4) = *(undefined2 *)(iVar3 + 4);
  iVar1 = *(int *)(param_1 + 2);
  uVar2 = *(undefined4 *)(iVar3 + 8);
  *(undefined4 *)(iVar1 + 8) = uVar2;
  FUN_00296974(param_1,0,uVar2,iVar1,param_4);
  return;
}
