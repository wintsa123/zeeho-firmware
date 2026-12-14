// 功能：把对象首字段设为 AWSErrorMarshaller 基类虚表地址，完成基类构造初始化
// 名称：FUN_00331ee0
// 地址：0x331ee0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00331ee0(undefined4 *param_1)

{
  *param_1 = &DAT_0065d3bc;
  return param_1;
}
