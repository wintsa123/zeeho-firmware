// 功能：功能未能确认；可见对 get_vm_area_caller、map_vm_area 的调用。
// 名称：vmap
// 地址：0xc0483abc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vmap(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if ((param_2 <= DAT_c08008e4) && (iVar1 = get_vm_area_caller(param_2 << 0xc,param_3), iVar1 != 0))
  {
    iVar2 = map_vm_area(iVar1,param_4,param_1);
    if (iVar2 == 0) {
      return *(undefined4 *)(iVar1 + 4);
    }
    vunmap(*(undefined4 *)(iVar1 + 4));
  }
  return 0;
}
