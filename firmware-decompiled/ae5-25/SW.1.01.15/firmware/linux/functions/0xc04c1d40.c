// 功能：功能未能确认；可见对 posix_acl_alloc 的调用。
// 名称：posix_acl_from_mode
// 地址：0xc04c1d40
// 组件：Linux
// 反编译器：Ghidra 12.2

int posix_acl_from_mode(uint param_1)

{
  int iVar1;

  iVar1 = posix_acl_alloc(3);
  if (iVar1 == 0) {
    return -0xc;
  }
  *(short *)(iVar1 + 0x12) = (short)((param_1 & 0x1ff) >> 6);
  *(undefined2 *)(iVar1 + 0x10) = 1;
  *(short *)(iVar1 + 0x1a) = (short)((param_1 & 0x3f) >> 3);
  *(undefined2 *)(iVar1 + 0x18) = 4;
  *(ushort *)(iVar1 + 0x22) = (ushort)param_1 & 7;
  *(undefined2 *)(iVar1 + 0x20) = 0x20;
  return iVar1;
}
