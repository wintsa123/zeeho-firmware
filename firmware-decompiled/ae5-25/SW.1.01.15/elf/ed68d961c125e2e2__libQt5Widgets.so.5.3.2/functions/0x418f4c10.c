// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418f4a9e，根据条件分支处理，返回处理结果。
// 名称：FUN_418f4c10
// 地址：0x418f4c10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418f4c10(undefined4 param_1,int param_2,undefined4 param_3,int *param_4,int *param_5,
                int *param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;

  FUN_418f4a9e(param_1,param_3,param_4,param_5,param_6,param_7);
  iVar1 = *param_5;
  if (param_2 < iVar1) {
    iVar3 = iVar1 - param_2;
    iVar2 = iVar1 - *param_4;
    param_2 = iVar1;
    if (iVar2 / 2 < iVar3) {
      if (0x27 < iVar2) {
        iVar2 = 0x28;
      }
      if (iVar2 <= iVar3) {
        param_2 = *param_4;
      }
    }
  }
  else {
    iVar1 = *param_6;
    if (iVar1 < param_2) {
      iVar3 = param_2 - iVar1;
      iVar2 = *param_7 - iVar1;
      param_2 = iVar1;
      if (iVar2 / 2 < iVar3) {
        if (0x27 < iVar2) {
          iVar2 = 0x28;
        }
        if (iVar2 <= iVar3) {
          param_2 = *param_7;
        }
      }
    }
  }
  return param_2;
}
