// 功能：判断服务器名长度是否处于合法范围（小于 0x20 字节）；入参 param_1，返回布尔判断结果。
// 名称：FUN_00520030
// 地址：0x520030
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_00520030(undefined4 param_1)

{
  uint uVar1;

  uVar1 = FUN_004a4ae4(param_1);
  return 0x20 < uVar1;
}
