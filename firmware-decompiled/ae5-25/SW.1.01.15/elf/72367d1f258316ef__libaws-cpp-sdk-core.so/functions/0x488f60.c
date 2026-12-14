// 功能：判断连接所选 TLS 版本是否高于指定版本且满足扩展兼容条件
// 名称：FUN_00488f60
// 地址：0x488f60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_00488f60(undefined4 param_1)

{
  uint uVar1;

  uVar1 = FUN_004a4ae4(param_1);
  return 0x21 < uVar1;
}
