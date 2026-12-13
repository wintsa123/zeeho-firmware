// 功能：功能未能确认；可见对 direct_debug_at_always 的调用。
// 名称：FUN_00014f14
// 地址：0x14f14
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00014f14(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    uVar1 = 0x192fa3bb;
  }
  else {
    iVar2 = *param_1;
    if (iVar2 != 0) {
      if (0xd < *(uint *)(direct_config + 4)) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_default_Impleme_0002b100,"%s( %p )\n",
                   "IWater_RenderShape",param_1);
      }
      FUN_00014964(iVar2,*param_2);
      uVar1 = FUN_000147e0(iVar2,param_3,param_4,param_5);
      return uVar1;
    }
    uVar1 = 0x192fa3ac;
  }
  return uVar1;
}
