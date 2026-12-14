// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41981f18，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419812d8
// 地址：0x419812d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_419812d8(int param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;

  iVar4 = *(int *)(param_1 + 0xc);
  iVar3 = -1;
  fVar1 = 1e+12;
  for (iVar2 = 1; iVar2 < iVar4; iVar2 = iVar2 + 1) {
    fVar5 = (float)FUN_41981f18(param_1,iVar2,param_2);
    if (0.0 < fVar5) {
      fVar6 = (float)FUN_41981f18(param_1,iVar2,*(int *)(param_1 + 0x10) + -1);
      fVar6 = fVar6 / fVar5;
      if (fVar6 < fVar1) {
        iVar3 = iVar2;
        fVar1 = fVar6;
      }
      else if (fVar1 == fVar6) {
        fVar5 = (float)FUN_41981f18(param_1,iVar2,0);
        fVar6 = (float)FUN_41981f18(param_1,iVar3,0);
        if (fVar6 < fVar5) {
          iVar3 = iVar2;
        }
      }
    }
  }
  return iVar3;
}
