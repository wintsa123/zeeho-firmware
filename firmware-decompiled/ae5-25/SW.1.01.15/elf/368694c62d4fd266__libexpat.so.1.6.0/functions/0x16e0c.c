// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013fc0、FUN_00016b60，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00016e0c
// 地址：0x16e0c
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void FUN_00016e0c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00013fc0();
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x118) = 0x16b61;
    FUN_00016b60(param_1,param_2,param_3,param_4);
    return;
  }
  return;
}
