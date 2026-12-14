// 功能：实现 cistpl_funce_common：处理相关业务逻辑；操作全局量 DAT_0001aaf4，根据条件分支处理，读写参数对象字段，使用常量 0x2f0、0x2f4、0xffffffea。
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
