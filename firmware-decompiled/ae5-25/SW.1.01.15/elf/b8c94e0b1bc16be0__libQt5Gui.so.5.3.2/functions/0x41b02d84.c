// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b04104、FUN_41b04122、FUN_41ad6ade、FUN_41b03dca、QIconEngine::~QIconEngine，操作全局量 PTR_FUN_41b02d84_1_41bf1b04，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b02d84
// 地址：0x41b02d84
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QIconEngine * FUN_41b02d84(QIconEngine *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  QIconEngine *pQVar3;
  int *piVar4;
  QIconEngine *pQVar5;
  int local_1c;
  undefined4 uStack_18;

  pQVar3 = param_1 + 4;
  *(undefined ***)param_1 = &PTR_FUN_41b02d84_1_41bf1b04;
  pQVar5 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  while( true ) {
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 8);
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0xc);
    if (iVar1 == iVar2) break;
    FUN_41b04104(&local_1c,pQVar3,iVar1,iVar2,pQVar5);
    piVar4 = *(int **)(local_1c + -4);
    FUN_41b04122(pQVar3);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))(piVar4);
    }
  }
  FUN_41ad6ade(param_1 + 8);
  FUN_41b03dca(pQVar3);
  QIconEngine::~QIconEngine(param_1);
  return param_1;
}
