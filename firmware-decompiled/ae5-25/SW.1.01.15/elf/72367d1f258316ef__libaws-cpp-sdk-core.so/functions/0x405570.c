// 功能：功能未能确认；可见对 aws_checksums_crc32 的调用。
// 名称：FUN_00405570
// 地址：0x405570
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00405570(int param_1,undefined1 *param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;

  *(undefined1 *)(param_1 + 0x20) = *param_2;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  *param_4 = *param_4 + 1;
  *(undefined4 *)(param_1 + 0xc4) = 0x4054c5;
  uVar1 = aws_checksums_crc32(param_2,1,*(undefined4 *)(param_1 + 0x14),
                              *(undefined4 *)(param_1 + 0x14),param_4,param_3);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  return 0;
}
