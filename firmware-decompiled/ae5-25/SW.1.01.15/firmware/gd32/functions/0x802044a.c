// 功能：计算环形字节缓存可读长度，区分空指针、已满和下标回绕。
// 名称：FUN_0802044a
// 地址：0x802044a
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_0802044a(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return 0;
  }
  if (*(char *)(param_1 + 10) == '\x02') {
    return (uint)*(ushort *)(param_1 + 8);
  }
  iVar1 = (int)*(short *)(param_1 + 6);
  if (iVar1 < *(short *)(param_1 + 4)) {
    iVar1 = iVar1 + (uint)*(ushort *)(param_1 + 8);
  }
  return iVar1 - *(short *)(param_1 + 4) & 0xffff;
}
