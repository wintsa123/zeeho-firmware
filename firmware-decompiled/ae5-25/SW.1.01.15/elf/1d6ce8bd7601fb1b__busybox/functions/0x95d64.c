// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080cbc。
// 名称：FUN_00095d64
// 地址：0x95d64
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00095d64(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 local_14;
  undefined2 uStack_12;

  uStack_12 = 0;
  local_14 = 0x10;
  FUN_00080cbc(*param_1,param_2,param_3,&local_14,0xc,param_2,param_3);
  return;
}
