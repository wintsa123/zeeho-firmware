// 功能：功能未能确认。
// 名称：aws_partitions_get_supported_version
// 地址：0x555c5e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_partitions_get_supported_version(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = DAT_00687984;
  *param_1 = DAT_00687980;
  param_1[1] = uVar1;
  return param_1;
}
