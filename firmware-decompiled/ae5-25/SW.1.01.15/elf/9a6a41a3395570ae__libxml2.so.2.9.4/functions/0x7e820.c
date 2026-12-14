// 功能：实现 xmlCatalogSetDebug：输出日志或调试信息；操作全局量 DAT_000f72dc，返回处理结果。
// 名称：xmlCatalogSetDebug
// 地址：0x7e820
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlCatalogSetDebug(uint param_1)

{
  undefined4 uVar1;

  uVar1 = DAT_000f72dc;
  DAT_000f72dc = param_1 & ~((int)param_1 >> 0x1f);
  return uVar1;
}
