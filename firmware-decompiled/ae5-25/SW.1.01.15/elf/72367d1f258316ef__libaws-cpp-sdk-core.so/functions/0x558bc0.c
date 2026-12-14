// 功能：CRC32C 短数据软件计算：初值取反后逐字节查 CRC32C 表，结果取反返回。
// 名称：FUN_00558bc0
// 地址：0x558bc0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_00558bc0(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;

  uVar1 = FUN_005586e8(param_1,param_2,~param_3,CRC32C_TABLE);
  return ~uVar1;
}
