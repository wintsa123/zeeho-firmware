// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026360，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00026400
// 地址：0x26400
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00026400(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  FUN_00026360(*(undefined4 *)(*(int *)(param_1 + 0x10) + param_2 * 0x10 + 0xc));
  if (param_2 == 1) {
    return;
  }
  FUN_00026360(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x1c),extraout_r1,extraout_r2,param_4);
  return;
}
