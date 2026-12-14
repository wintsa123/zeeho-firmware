// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b711be，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b71230
// 地址：0x41b71230
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b71230(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;

  uVar2 = param_3 - param_1[4];
  if ((int)param_1[3] < param_2) {
    uVar1 = param_1[3] - param_1[2];
  }
  else {
    uVar1 = param_2 - param_1[2];
  }
  uVar1 = uVar1 | (int)uVar1 >> 0x1f;
  if ((*param_1 != uVar1) || (param_1[1] != uVar2)) {
    if (param_1[10] == 0) {
      FUN_41b711be(param_1);
    }
    param_1[8] = 0;
    param_1[9] = 0;
  }
  *param_1 = uVar1;
  param_1[1] = uVar2;
  if (uVar2 < param_1[7]) {
    if ((int)uVar1 < (int)param_1[6]) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  param_1[10] = uVar2;
  return;
}
