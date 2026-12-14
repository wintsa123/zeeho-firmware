// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41970638、FUN_419609da，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41972098
// 地址：0x41972098
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41972098(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;

  iVar1 = FUN_41970638(param_1,param_2,0);
  if (iVar1 == -1) {
    iVar1 = 0;
  }
  else {
    iVar7 = *param_2;
    FUN_419609da(param_1);
    iVar3 = *param_1;
    iVar6 = *(int *)(iVar3 + 0xc);
    piVar2 = (int *)(iVar3 + 0x10 + (*(int *)(iVar3 + 8) + iVar1) * 4);
    piVar4 = (int *)(iVar3 + 0x10 + iVar6 * 4);
    piVar5 = piVar2;
    while (piVar2 = piVar2 + 1, piVar4 != piVar2) {
      if (*piVar2 != iVar7) {
        *piVar5 = *piVar2;
        piVar5 = piVar5 + 1;
      }
    }
    iVar1 = (int)piVar4 - (int)piVar5 >> 2;
    *(int *)(iVar3 + 0xc) = iVar6 - iVar1;
  }
  return iVar1;
}
