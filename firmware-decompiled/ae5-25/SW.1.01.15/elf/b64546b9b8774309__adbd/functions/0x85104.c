// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，返回处理结果。
// 名称：FUN_00085104
// 地址：0x85104
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00085104(int *param_1,int *param_2)

{
  int iVar1;

  if ((*param_1 != *param_2) && (iVar1 = strcmp((char *)*param_1,(char *)*param_2), iVar1 != 0)) {
    return iVar1;
  }
  if ((param_1[1] == 0) || (param_2[1] == 0)) {
    if (param_1[1] == param_2[1]) {
      iVar1 = 0;
    }
    else if (param_1[1] == 0) {
      iVar1 = -1;
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = strcmp((char *)param_1[1],(char *)param_2[1]);
  }
  return iVar1;
}
