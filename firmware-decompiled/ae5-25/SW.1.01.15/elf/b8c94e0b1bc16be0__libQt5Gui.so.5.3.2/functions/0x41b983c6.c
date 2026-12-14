// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_41b983c6
// 地址：0x41b983c6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b983c6(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;

  uVar1 = *param_1;
  uVar2 = param_1[2];
  fVar3 = (float)param_1[1];
  while (fVar3 < (float)param_1[-2]) {
    *param_1 = param_1[-3];
    param_1[1] = param_1[-2];
    param_1[2] = param_1[-1];
    param_1 = param_1 + -3;
  }
  *param_1 = uVar1;
  param_1[1] = fVar3;
  param_1[2] = uVar2;
  return;
}
