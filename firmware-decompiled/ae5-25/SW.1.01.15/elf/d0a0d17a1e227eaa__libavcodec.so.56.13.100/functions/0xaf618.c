// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 DAT_0040ddd0、DAT_0040ddd2，返回处理结果。
// 名称：FUN_000af618
// 地址：0xaf618
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_000af618(uint param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0x1fU - LZCOUNT(param_1 | 1) & 0xff;
  param_1 = param_1 << (0x1f - uVar2 & 0xff);
  iVar1 = ((param_1 & 0x7fffffff) >> 0x1a) * 2;
  return (uint)*(ushort *)(&DAT_0040ddd0 + iVar1) + uVar2 * 0x8000 +
         ((int)(((param_1 & 0x3ffffff) >> 0xb) *
               ((uint)*(ushort *)(&DAT_0040ddd2 + iVar1) - (uint)*(ushort *)(&DAT_0040ddd0 + iVar1))
               ) >> 0xf);
}
