// 功能：反查控制台字形码：按 vc 的 unimap/翻译表把 glyph 转换为对应 Unicode 码点或 8 位字符。
// 名称：inverse_translate
// 地址：0xc055e5e8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint inverse_translate(int param_1,uint param_2,int param_3)

{
  int iVar1;

  if (0x1ff < param_2) {
    return 0;
  }
  iVar1 = **(int **)(param_1 + 500);
  if (iVar1 != 0) {
    if (param_3 == 0) {
      iVar1 = *(int *)(iVar1 + (*(int *)((uint)*(ushort *)(param_1 + 0xa8) * 4 + -0x3f7b7ae8) + 0x22
                               ) * 4);
      if (iVar1 != 0) {
        return (uint)*(byte *)(iVar1 + param_2);
      }
    }
    else if (*(int *)(iVar1 + 0x98) != 0) {
      return (uint)*(ushort *)(*(int *)(iVar1 + 0x98) + param_2 * 2);
    }
  }
  return param_2 & 0xffff;
}
