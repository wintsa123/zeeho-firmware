// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00010a68
// 地址：0x10a68
// 组件：servicemanager
// 反编译器：Ghidra 12.2

void FUN_00010a68(int *param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;

  if (param_3 < (uint)(param_4 << 2)) {
    param_1[6] = 2;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  else {
    iVar1 = param_2 + param_4 * 4;
    param_1[4] = iVar1;
    param_1[2] = param_3 + param_4 * -4;
    param_1[3] = param_4;
    *param_1 = iVar1;
    param_1[5] = param_2;
    param_1[1] = param_2;
    param_1[6] = 0;
  }
  return;
}
