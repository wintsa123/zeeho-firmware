// 功能：功能未能确认；可见对 ip6_route_info_create、ip6_convert_metrics 的调用。
// 名称：ip6_route_add
// 地址：0xc06a67f4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ip6_route_add(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_18 = 0;
  uStack_14 = 0;
  uVar1 = ip6_route_info_create();
  uVar2 = uVar1;
  if (uVar1 < 0xfffff001) {
    uVar2 = ip6_convert_metrics(&uStack_18,param_1);
    if (uVar2 == 0) {
      uVar2 = __ip6_ins_rt(uVar1,param_1 + 0x74,&uStack_18);
      kfree(uStack_18);
      return uVar2;
    }
    if (((uVar1 != 0) && (*(short *)(uVar1 + 0x36) < 1)) &&
       ((*(int *)(uVar1 + 0x40) != 0 || (iVar3 = dst_destroy(uVar1), iVar3 != 0)))) {
      __dst_free();
    }
  }
  return uVar2;
}
