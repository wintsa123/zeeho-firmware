// 功能：功能未能确认。
// 名称：xmlCatalogSetDebug
// 地址：0x6cf6c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlCatalogSetDebug(uint param_1)

{
  undefined4 uVar1;

  uVar1 = DAT_000d7244;
  DAT_000d7244 = param_1 & ~((int)param_1 >> 0x1f);
  return uVar1;
}
