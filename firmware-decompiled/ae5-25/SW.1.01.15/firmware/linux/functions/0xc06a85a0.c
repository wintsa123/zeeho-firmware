// 功能：功能未能确认；可见对 warn_slowpath_null、fib6_del 的调用。
// 名称：fib6_clean_node
// 地址：0xc06a85a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fib6_clean_node(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_18 = *(undefined4 *)(param_1 + 0x2c);
  iVar2 = *(int *)(param_1 + 0x34);
  uStack_1c = 0;
  uStack_14 = 0;
  if (iVar2 == 0) {
    pcVar3 = *(code **)(param_1 + 0x30);
    if (pcVar3 == (code *)0x0) {
LAB_c06a85fe:
      if (DAT_c0834831 == '\0') {
        DAT_c0834831 = '\x01';
        warn_slowpath_null("net/ipv6/ip6_fib.c",0x66f);
      }
      goto LAB_c06a861e;
    }
  }
  else if (iVar2 == *(int *)(*(int *)(param_1 + 0xc) + 0x14)) {
    pcVar3 = *(code **)(param_1 + 0x30);
    if (pcVar3 == (code *)0x0) goto LAB_c06a861e;
  }
  else {
    *(int *)(*(int *)(param_1 + 0xc) + 0x14) = iVar2;
    pcVar3 = *(code **)(param_1 + 0x30);
    if (pcVar3 == (code *)0x0) {
      if (*(int *)(param_1 + 0x34) != 0) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        return 0;
      }
      goto LAB_c06a85fe;
    }
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 != 0) {
    while( true ) {
      iVar1 = (*pcVar3)(iVar2,*(undefined4 *)(param_1 + 0x38));
      if (iVar1 < 0) {
        *(int *)(param_1 + 0x10) = iVar2;
        iVar1 = fib6_del(iVar2,&uStack_1c);
        if (iVar1 == 0) {
          return 0;
        }
      }
      else if (iVar1 != 0) {
        warn_slowpath_null("net/ipv6/ip6_fib.c",0x684);
      }
      iVar2 = *(int *)(iVar2 + 0x50);
      if (iVar2 == 0) break;
      pcVar3 = *(code **)(param_1 + 0x30);
    }
  }
LAB_c06a861e:
  *(undefined4 *)(param_1 + 0x10) = 0;
  return 0;
}
