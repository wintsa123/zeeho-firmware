// 功能：实现 gco2D_DisableAlphaBlend：清理、释放相关资源或注销对象；操作全局量 DAT_00055520，读写参数对象字段，使用常量 0x2c0、0x278。
// 名称：gco2D_DisableAlphaBlend
// 地址：0x1d844
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gco2D_DisableAlphaBlend(int param_1)

{
  *(undefined4 *)(*(int *)(param_1 + 0x20) * 0x2c0 + param_1 + 0x278) = 0;
  DAT_00055520 = DAT_00055520 + 2;
  return;
}
