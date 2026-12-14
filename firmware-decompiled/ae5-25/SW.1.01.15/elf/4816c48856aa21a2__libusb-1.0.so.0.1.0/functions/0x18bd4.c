// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017964、FUN_000178dc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00018bd4
// 地址：0x18bd4
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_00018bd4(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_00017964();
  if ((iVar1 == 0) && (*(int *)(param_1 + 0x28) != 0)) {
    FUN_000178dc(param_1,param_2);
    return 0;
  }
  return iVar1;
}
