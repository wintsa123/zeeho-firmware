// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001be470，读写参数对象字段，返回处理结果。
// 名称：FUN_001bc644
// 地址：0x1bc644
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001bc644(undefined4 *param_1)

{
  undefined8 in_d0;
  undefined4 local_18;
  undefined4 uStack_14;

  FUN_001be470(param_1,3,0);
  local_18 = (undefined4)in_d0;
  uStack_14 = (undefined4)((ulonglong)in_d0 >> 0x20);
  *param_1 = local_18;
  param_1[1] = uStack_14;
  return param_1;
}
