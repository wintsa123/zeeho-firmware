// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssError::OssError、FUN_00197d76、FUN_00192718，读写参数对象字段，返回处理结果。
// 名称：FUN_001932fa
// 地址：0x1932fa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_001932fa(undefined1 *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  *param_1 = 1;
  AlibabaCloud::OSS::OssError::OssError((OssError *)(param_1 + 4));
  uVar1 = FUN_00197d76(param_2);
  FUN_00192718(param_1 + 100,uVar1);
  return param_1;
}
