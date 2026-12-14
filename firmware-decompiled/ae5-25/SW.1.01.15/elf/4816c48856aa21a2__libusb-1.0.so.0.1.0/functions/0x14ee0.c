// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018094，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00014ee0
// 地址：0x14ee0
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_00014ee0(int param_1)

{
  int iVar1;
  int local_14 [2];

  local_14[0] = 0;
  iVar1 = FUN_00018094(param_1,param_1 + 0x3c,local_14);
  if ((iVar1 < 0) || (iVar1 = 0, local_14[0] == 0)) {
    return iVar1;
  }
  return 0;
}
