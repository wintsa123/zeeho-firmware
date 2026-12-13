// 功能：功能未能确认；可见对 try_module_get、qdisc_alloc 的调用。
// 名称：qdisc_create_dflt
// 地址：0xc063dde0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint qdisc_create_dflt(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;

  iVar1 = try_module_get(*(undefined4 *)(param_2 + 0x44));
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = qdisc_alloc(param_1,param_2);
  if (uVar2 < 0xfffff001) {
    *(undefined4 *)(uVar2 + 0x24) = param_3;
    if ((*(code **)(param_2 + 0x28) != (code *)0x0) &&
       (iVar1 = (**(code **)(param_2 + 0x28))(uVar2,0), iVar1 != 0)) {
      qdisc_destroy(uVar2);
      return 0;
    }
  }
  else {
    uVar2 = 0;
    module_put(*(undefined4 *)(param_2 + 0x44));
  }
  return uVar2;
}
