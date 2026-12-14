// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00075874，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00019644
// 地址：0x19644
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00019644(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  piVar1 = (int *)*param_1;
  while ((piVar1 != (int *)0x0 && ((uint)piVar1[3] <= (uint)piVar1[2]))) {
    piVar3 = (int *)*piVar1;
    piVar4 = (int *)param_1[3];
    *param_1 = (int)piVar3;
    if ((int *)param_1[1] == piVar1) {
      param_1[1] = (int)piVar3;
    }
    if (piVar4 == (int *)0x0) {
      if (((uint)param_1[5] < (uint)param_1[4]) || (param_1[7] << 0x1e < 0)) {
        (*DAT_00075874)();
        param_1[4] = param_1[4] + -1;
        piVar1 = (int *)*param_1;
      }
      else {
        *piVar1 = param_1[2];
        param_1[2] = (int)piVar1;
        piVar1 = piVar3;
      }
    }
    else {
      uVar2 = piVar4[2];
      if (uVar2 < (uint)piVar4[3]) {
        iVar5 = *piVar4;
        piVar1[2] = 0;
        piVar1[3] = 0;
        *piVar1 = iVar5;
        *piVar4 = (int)piVar1;
        piVar4[2] = uVar2 + 1;
      }
      else {
        (*DAT_00075874)();
        piVar3 = (int *)*param_1;
      }
      param_1[4] = param_1[4] + -1;
      piVar1 = piVar3;
    }
  }
  return;
}
