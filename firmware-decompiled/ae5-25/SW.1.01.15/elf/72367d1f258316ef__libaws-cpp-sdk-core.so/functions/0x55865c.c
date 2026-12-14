// 功能：计算 CRC32C 校验值：首次调用时按 CPU 特性2或5选择硬件或软件实现并缓存函数指针，随后转发计算。
// 名称：aws_checksums_crc32c
// 地址：0x55865c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_checksums_crc32c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (DAT_00692978 == (code *)0x0) {
    iVar1 = aws_cpu_has_feature(2);
    if ((iVar1 == 0) && (iVar1 = aws_cpu_has_feature(5), iVar1 == 0)) {
      DAT_00692978 = aws_checksums_crc32c_sw;
    }
    else {
      DAT_00692978 = aws_checksums_crc32c_hw;
    }
  }
  uVar2 = (*DAT_00692978)(param_1,param_2,param_3);
  return uVar2;
}
