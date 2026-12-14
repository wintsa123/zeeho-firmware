// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、QWindowSystemInterface::handleWheelEvent，读写参数对象字段。
// 名称：FUN_000122bc
// 地址：0x122bc
// 组件：libqevdevmouseplugin.so
// 反编译器：Ghidra 12.2

void FUN_000122bc(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint in_fpscr;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_18 = VectorSignedToFloat(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x1c),
                                 (byte)(in_fpscr >> 0x16) & 3);
  local_14 = VectorSignedToFloat(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x20),
                                 (byte)(in_fpscr >> 0x16) & 3);
  local_10 = local_18;
  local_c = local_14;
  QWindowSystemInterface::handleWheelEvent(0,&local_18,&local_10,param_2,param_3,0);
  return;
}
