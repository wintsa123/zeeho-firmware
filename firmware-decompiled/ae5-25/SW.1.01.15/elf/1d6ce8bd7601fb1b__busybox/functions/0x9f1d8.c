// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f134。
// 名称：FUN_0009f1d8
// 地址：0x9f1d8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009f1d8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c;
  undefined4 uStack_8;

  local_c = param_2;
  uStack_8 = param_3;
  FUN_0008f134(param_1,&local_c,param_3,0,param_1);
  return;
}
