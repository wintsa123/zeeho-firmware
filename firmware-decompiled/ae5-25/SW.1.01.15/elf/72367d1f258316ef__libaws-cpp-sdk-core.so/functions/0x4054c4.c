// 功能：功能未能确认；可见对 memcpy、aws_checksums_crc32 的调用。
// 名称：FUN_004054c4
// 地址：0x4054c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004054c4(int param_1,void *param_2,uint param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint __n;

  iVar2 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x18);
  __n = (uint)*(byte *)(param_1 + 0x20) - iVar2;
  if (param_3 <= __n) {
    __n = param_3;
  }
  memcpy((void *)(iVar2 + param_1 + 0x21),param_2,__n);
  uVar1 = aws_checksums_crc32(param_2,__n,*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  *param_4 = *param_4 + __n;
  *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + __n;
  if (__n + iVar2 == (uint)*(byte *)(param_1 + 0x20)) {
    *(undefined4 *)(param_1 + 0xc4) = 0x405315;
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x10);
  }
  return 0;
}
