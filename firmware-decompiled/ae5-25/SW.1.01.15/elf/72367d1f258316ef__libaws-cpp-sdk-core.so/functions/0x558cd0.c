// 功能：CRC32 软件实现入口：按数据长度分档（小于4、8、16及更大）选择对应的查表分组函数计算。
// 名称：aws_checksums_crc32_sw
// 地址：0x558cd0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_checksums_crc32_sw(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (param_2 < 0x10) {
    if (param_2 < 8) {
      if (param_2 < 4) {
        uVar1 = FUN_00558ab0(param_1,param_2,param_3);
      }
      else {
        uVar1 = FUN_00558ae8(param_1,param_2,param_3);
      }
    }
    else {
      uVar1 = FUN_00558b30(param_1,param_2,param_3);
    }
  }
  else {
    uVar1 = FUN_00558b78(param_1,param_2,param_3);
  }
  return uVar1;
}
