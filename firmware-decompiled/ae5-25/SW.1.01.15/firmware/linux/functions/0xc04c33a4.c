// 功能：功能未能确认；可见对 __seq_open_private、proc_mem_open 的调用。
// 名称：proc_maps_open.constprop.0
// 地址：0xc04c33a4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint proc_maps_open_constprop_0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;

  puVar1 = (undefined4 *)__seq_open_private(param_2,param_3,0x10);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xfffffff4;
  }
  else {
    *puVar1 = param_1;
    uVar2 = proc_mem_open(param_1,1);
    puVar1[2] = uVar2;
    if (uVar2 < 0xfffff001) {
      uVar2 = 0;
    }
    else {
      seq_release_private(param_1,param_2);
    }
  }
  return uVar2;
}
