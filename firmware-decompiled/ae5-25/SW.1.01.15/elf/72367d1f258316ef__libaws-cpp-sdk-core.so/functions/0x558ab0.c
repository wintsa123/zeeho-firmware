// 功能：CRC32 短数据软件计算：以初值取反后调用逐字节查表函数处理，结果再取反返回。
// 名称：FUN_00558ab0
// 地址：0x558ab0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_00558ab0(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;

  uVar1 = FUN_005586e8(param_1,param_2,~param_3,CRC32_TABLE);
  return ~uVar1;
}
