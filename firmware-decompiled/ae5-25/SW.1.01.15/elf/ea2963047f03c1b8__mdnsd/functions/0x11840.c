// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：FUN_00011840
// 地址：0x11840
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00011840(undefined4 param_1,int param_2)

{
  void *pvVar1;

  if (param_2 != 0) {
    if (param_2 == -0x100ff) {
      FUN_0003b4e0();
      return;
    }
    if ((param_2 == -0x100fe) && (pvVar1 = malloc(92000), pvVar1 != (void *)0x0)) {
      FUN_00033258(param_1,"mDNS_GrowCache");
      if (pvVar1 != (void *)0x0) {
        FUN_00014e78(param_1,pvVar1,500);
      }
      FUN_0003330c(param_1,"mDNS_GrowCache");
      return;
    }
  }
  return;
}
