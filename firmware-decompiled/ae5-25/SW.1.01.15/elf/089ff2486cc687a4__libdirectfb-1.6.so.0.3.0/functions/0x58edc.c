// 功能：功能未能确认；可见对 fusion_skirmish_prevail、dfb_surface_notify 的调用。
// 名称：_dfb_surface_palette_listener
// 地址：0x58edc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 _dfb_surface_palette_listener(uint *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if ((*param_1 & 2) == 0) {
    uVar2 = 0;
    if ((int)(*param_1 << 0x1f) < 0) {
      iVar1 = fusion_skirmish_prevail(param_2 + 0xac);
      if (iVar1 == 0) {
        dfb_surface_notify(param_2,0x80);
        fusion_skirmish_dismiss(param_2 + 0xac);
        return 0;
      }
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
