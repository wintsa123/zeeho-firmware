// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41876a38，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419770a2
// 地址：0x419770a2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419770a2(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_41876a38();
  if (iVar1 == 0) {
    iVar1 = param_2[2];
    iVar2 = param_2[3];
    iVar3 = *param_2;
    if (param_2[1] < param_1[1]) {
      param_1[1] = param_2[1];
    }
    else {
      param_1[1] = param_1[1];
    }
    if (iVar3 < *param_1) {
      *param_1 = iVar3;
    }
    else {
      *param_1 = *param_1;
    }
    if (param_1[2] < iVar1) {
      param_1[2] = iVar1;
    }
    else {
      param_1[2] = param_1[2];
    }
    if (param_1[3] < iVar2) {
      param_1[3] = iVar2;
    }
    else {
      param_1[3] = param_1[3];
    }
  }
  else {
    iVar1 = param_2[1];
    iVar2 = param_2[2];
    iVar3 = param_2[3];
    *param_1 = *param_2;
    param_1[1] = iVar1;
    param_1[2] = iVar2;
    param_1[3] = iVar3;
  }
  return;
}
