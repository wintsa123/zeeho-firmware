// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00079480
// 地址：0x79480
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00079480(int *param_1,int *param_2)

{
  int iVar1;

  if ((int *)*param_1 == param_2) {
    *param_1 = *param_2;
  }
  else {
    *(int *)param_2[1] = *param_2;
  }
  iVar1 = *param_2;
  if ((iVar1 != 0) || (iVar1 = *param_1, iVar1 != 0)) {
    *(int *)(iVar1 + 4) = param_2[1];
  }
  return;
}
