// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000a5348、DAT_000a534a，根据条件分支处理，包含循环遍历，使用常量 0x7fff。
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
