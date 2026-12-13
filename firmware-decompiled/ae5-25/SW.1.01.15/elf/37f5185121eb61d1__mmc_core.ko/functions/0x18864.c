// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：cistpl_funce_common
// 地址：0x18864
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 cistpl_funce_common(int param_1,int param_2,int param_3)

{
  if (param_2 == 0) {
    *(undefined2 *)(param_1 + 0x2f0) = *(undefined2 *)(param_3 + 1);
    *(uint *)(param_1 + 0x2f4) =
         *(int *)(&DAT_0001aaf4 + (*(byte *)(param_3 + 3) & 7) * 4) *
         (uint)(byte)(&_LANCHOR0)[(*(byte *)(param_3 + 3) & 0x7f) >> 3];
    return 0;
  }
  return 0xffffffea;
}
