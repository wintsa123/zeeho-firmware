// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00008f78、FUN_00024024，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002533c
// 地址：0x2533c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0002533c(int param_1,int param_2,int param_3)

{
  if (param_3 == 0) {
    FUN_00008f78(param_1 - *(int *)(param_2 + 4),0xa5,*(undefined4 *)(param_2 + 8));
    return;
  }
  FUN_00024024();
  return;
}
