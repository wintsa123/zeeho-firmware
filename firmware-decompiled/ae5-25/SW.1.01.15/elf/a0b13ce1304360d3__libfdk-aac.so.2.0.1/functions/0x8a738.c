// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00093624，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008a738
// 地址：0x8a738
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0008a738(undefined4 *param_1,int param_2,int param_3,int *param_4,int param_5,int *param_6,
                 int *param_7,int param_8)

{
  int iVar1;
  int iVar2;

  iVar1 = *param_4;
  if (param_2 != 0) {
    *param_1 = 1;
    FUN_00093624(param_3,param_4,*(int *)(param_3 + (iVar1 + 0x3fffffff) * 4) + 8,param_4,param_4);
    FUN_00093624(param_5,param_6,1);
    *param_7 = *param_7 + 1;
    return;
  }
  if (param_8 == 1) {
    *param_4 = iVar1 + -1;
    *param_6 = iVar1 + -1;
    return;
  }
  iVar1 = iVar1 + 0x3fffffff;
  iVar2 = *(int *)(param_3 + iVar1 * 4);
  if (2 < iVar2 - *(int *)(param_3 + iVar1 * 4 + -4)) {
    *(int *)(param_3 + iVar1 * 4) = iVar2 + -2;
    *(undefined4 *)(param_5 + (*param_6 + 0x3fffffff) * 4) = 0;
  }
  return;
}
