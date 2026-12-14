// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __system_property_read。
// 名称：FUN_4218533c
// 地址：0x4218533c
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void FUN_4218533c(undefined4 param_1,undefined4 *param_2)

{
  undefined1 auStack_d0 [64];
  undefined1 auStack_90 [128];

  __system_property_read(param_1,auStack_d0,auStack_90);
  (*(code *)*param_2)(auStack_d0,auStack_90,param_2[1]);
  return;
}
