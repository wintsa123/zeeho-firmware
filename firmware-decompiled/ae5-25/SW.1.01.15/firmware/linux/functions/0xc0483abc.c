// 功能：把一组 page 映射到连续内核虚拟地址：__get_vm_area_node 分配区域，map_vm_area 建立 PTE，map_vm_area 失败则 __vunmap；返回虚拟地址或 NULL。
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
