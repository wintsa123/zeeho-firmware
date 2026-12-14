// 功能：CRC32C 软件实现入口：按数据长度分档选择对应的 CRC32C 查表分组函数计算。
// 名称：aws_checksums_crc32c_sw
// 地址：0x558d2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_checksums_crc32c_sw(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (param_2 < 0x10) {
    if (param_2 < 8) {
      if (param_2 < 4) {
        uVar1 = FUN_00558bc0(param_1,param_2,param_3);
      }
      else {
        uVar1 = FUN_00558bf8(param_1,param_2,param_3);
      }
    }
    else {
      uVar1 = FUN_00558c40(param_1,param_2,param_3);
    }
  }
  else {
    uVar1 = FUN_00558c88(param_1,param_2,param_3);
  }
  return uVar1;
}
