// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d0ed8，返回处理结果。
// 名称：FUN_001d1050
// 地址：0x1d1050
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d1050(undefined4 param_1)

{
  undefined8 in_d0;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_10;
  undefined4 uStack_c;

  local_20 = (undefined4)in_d0;
  uStack_1c = (undefined4)((ulonglong)in_d0 >> 0x20);
  local_10 = local_20;
  uStack_c = uStack_1c;
  FUN_001d0ed8(param_1,&local_10);
  return local_10;
}
