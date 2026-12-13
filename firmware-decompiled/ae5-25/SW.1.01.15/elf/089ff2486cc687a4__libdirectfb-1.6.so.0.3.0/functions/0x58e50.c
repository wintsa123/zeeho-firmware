// 功能：功能未能确认；可见对 fusion_skirmish_prevail、dfb_surface_notify 的调用。
// 名称：dfb_surface_set_field
// 地址：0x58e50
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_surface_set_field(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = fusion_skirmish_prevail(param_1 + 0xac);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x18c) = param_2;
    dfb_surface_notify(param_1,0x20);
    fusion_skirmish_dismiss(param_1 + 0xac);
    return 0;
  }
  return 0x192fa3be;
}
