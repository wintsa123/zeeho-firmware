// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ba006c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b9cfc8
// 地址：0x41b9cfc8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9cfc8(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = -1;
  param_1[9] = -1;
  param_1[10] = -1;
  if (*param_1 == 0) {
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = -1;
    param_1[5] = -1;
  }
  else {
    iVar1 = param_1[1];
    if (*(int *)(iVar1 + 4) == 0) {
      piVar2 = param_1 + 2;
    }
    else {
      piVar2 = (int *)(iVar1 + *(int *)(iVar1 + 0xc));
    }
    piVar3 = piVar2 + (*param_1 + 0xfffffff) * 4;
    param_1[2] = *piVar2;
    param_1[3] = piVar2[1];
    param_1[4] = piVar3[2];
    param_1[5] = piVar3[3];
    while (piVar2 <= piVar3) {
      if (*piVar2 < param_1[2]) {
        param_1[2] = *piVar2;
      }
      if (param_1[4] < piVar2[2]) {
        param_1[4] = piVar2[2];
      }
      FUN_41ba006c(param_1,piVar2);
      piVar2 = piVar2 + 4;
    }
  }
  return;
}
