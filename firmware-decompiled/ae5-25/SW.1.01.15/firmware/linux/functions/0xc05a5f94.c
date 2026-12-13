// 功能：功能未能确认；可见对 sg_build_indirect、sg_remove_scat_constprop_0 的调用。
// 名称：sg_build_reserve
// 地址：0xc05a5f94
// 组件：Linux
// 反编译器：Ghidra 12.2

void sg_build_reserve(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;

  do {
    uVar2 = param_2;
    if (param_2 < 0x1000) {
      uVar2 = 0x1000;
    }
    param_2 = (int)uVar2 >> 1;
    iVar1 = sg_build_indirect(param_1 + 0x28,param_1,uVar2);
  } while ((iVar1 != 0) && (sg_remove_scat_constprop_0(param_1 + 0x28), 0x800 < param_2));
  return;
}
