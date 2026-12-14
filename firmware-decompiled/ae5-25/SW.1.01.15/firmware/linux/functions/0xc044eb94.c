// 功能：初始化该 CPU 的 tick_device：首次启动时设置基准时钟与周期，后续替换时按当前模式选择 oneshot 或 periodic 配置。
// 名称：tick_setup_device.constprop.0
// 地址：0xc044eb94
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tick_setup_device_constprop_0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if (DAT_c0816c20 == (undefined4 *)0x0) {
    puVar2 = &DAT_c08008b0;
    if (DAT_c08008b0 == (undefined4 *)0xfffffffe) {
      DAT_c08008b0 = DAT_c0816c20;
      ktime_get(&uStack_18);
      _DAT_c0840d78 = uStack_18;
      _DAT_c0840d7c = uStack_14;
      puVar2 = (undefined4 *)0x989680;
      _DAT_c0840d80 = 10000000;
      _DAT_c0840d84 = 0;
    }
    uVar3 = 0;
    DAT_c0816c24 = 0;
  }
  else {
    uVar1 = *DAT_c0816c20;
    *DAT_c0816c20 = 0xc044e8cd;
    puVar2 = (undefined4 *)DAT_c0816c20[4];
    uVar3 = DAT_c0816c20[5];
    if (DAT_c0816c24 != 0) {
      DAT_c0816c20 = (undefined4 *)param_1;
      tick_setup_oneshot(param_1,uVar1);
      return;
    }
  }
  DAT_c0816c20 = (undefined4 *)param_1;
  tick_setup_periodic(param_1,0,puVar2,uVar3);
  return;
}
