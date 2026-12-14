// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006085c、FUN_00020c88，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00060a38
// 地址：0x60a38
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00060a38(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  if (*param_3 == 0) {
    FUN_0006085c(param_1,param_2,param_3[2],param_3[1]);
    return;
  }
  iVar2 = *param_1;
  iVar1 = FUN_00020c88(iVar2,*param_3);
  FUN_0006085c(param_1,param_2,param_3[2],*(undefined4 *)(*(int *)(iVar2 + 0x10) + iVar1 * 0x10));
  return;
}
