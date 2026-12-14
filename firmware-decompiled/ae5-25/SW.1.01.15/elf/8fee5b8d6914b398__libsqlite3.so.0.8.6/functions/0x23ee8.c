// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001dacc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00023ee8
// 地址：0x23ee8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00023ee8(undefined4 *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;

  if (param_2 == (int *)0x0) {
    return;
  }
  if (0 < *param_2) {
    iVar2 = *param_2 + -1;
    iVar1 = param_4;
    if ((param_3[1] == 1) && (iVar1 = *param_3, iVar1 == 0)) {
      *(byte *)((int)param_2 + iVar2 * 0x48 + 0x2d) =
           *(byte *)((int)param_2 + iVar2 * 0x48 + 0x2d) | 1;
      return;
    }
    iVar1 = FUN_0001dacc(*param_1,param_3,param_3,iVar1,param_4);
    param_2[iVar2 * 0x12 + 0x12] = iVar1;
    *(byte *)((int)param_2 + iVar2 * 0x48 + 0x2d) =
         *(byte *)((int)param_2 + iVar2 * 0x48 + 0x2d) & 0xfd | (iVar1 != 0) << 1;
  }
  return;
}
