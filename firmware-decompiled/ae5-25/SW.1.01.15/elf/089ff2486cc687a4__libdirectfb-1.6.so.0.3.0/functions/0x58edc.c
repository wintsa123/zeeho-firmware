// 功能：实现 _dfb_surface_palette_listener：处理相关业务逻辑；调用 fusion_skirmish_prevail、dfb_surface_notify、fusion_skirmish_dismiss，根据条件分支处理，读写参数对象字段，返回处理结果。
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
