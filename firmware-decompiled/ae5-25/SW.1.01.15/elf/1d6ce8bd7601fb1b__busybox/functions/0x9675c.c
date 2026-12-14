// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00098b08。
// 名称：FUN_0009675c
// 地址：0x9675c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009675c(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 local_14;
  undefined1 local_13;
  undefined2 uStack_12;
  undefined4 local_10;
  undefined4 local_c;

  uStack_12 = (undefined2)((uint)param_2 >> 0x10);
  _local_14 = CONCAT11(param_3,(char)param_2);
  local_c = param_5;
  local_10 = param_4;
  FUN_00098b08(param_1,0x720,&local_14,param_5,param_1);
  return;
}
