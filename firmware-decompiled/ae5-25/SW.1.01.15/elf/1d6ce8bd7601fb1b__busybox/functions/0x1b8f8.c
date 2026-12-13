// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0001b8f8
// 地址：0x1b8f8
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0001b8f8(uint param_1)

{
  int iVar1;

  iVar1 = 0;
  do {
    if ((ushort)(&DAT_000a5348)[iVar1 * 2] == param_1) {
      if ((short)(&DAT_000a534a)[iVar1 * 2] < 0) {
        return ((ushort)(&DAT_000a534a)[iVar1 * 2] & 0x7fff) * 200;
      }
      return (uint)(ushort)(&DAT_000a534a)[iVar1 * 2];
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x1f);
  return 0;
}
