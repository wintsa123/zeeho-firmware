// 功能：功能未能确认；可见对 __raw_v6_lookup_constprop_0、icmpv6_err_convert 的调用。
// 名称：raw6_icmp_error
// 地址：0xc06af858
// 组件：Linux
// 反编译器：Ghidra 12.2

void raw6_icmp_error(int param_1,uint param_2,int param_3,undefined4 param_4,int param_5,
                    uint param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  undefined4 auStack_2c [2];

  if ((*(int *)((param_2 & 0xff) * 4 + -0x3f7b13d0) != 0) &&
     (iVar2 = *(int *)((param_2 & 0xff) * 4 + -0x3f7b13d0) + -0x54, iVar2 != 0)) {
    iVar6 = *(int *)(param_1 + 0xa8);
    while (iVar2 = __raw_v6_lookup_constprop_0
                             (iVar2,param_2 & 0xffff,iVar6 + 8,iVar6 + 0x18,
                              *(undefined4 *)(param_1 + 0x18)), iVar2 != 0) {
      iVar7 = 0;
      if ((1 << *(sbyte *)(iVar2 + 0x12) & 0xffffefbfU) != 0) {
        iVar7 = *(int *)(iVar2 + 0x1c8);
      }
      if (((int)((uint)*(byte *)(iVar7 + 0x3e) << 0x1f) < 0) || (*(char *)(iVar2 + 0x12) == '\x01'))
      {
        iVar3 = icmpv6_err_convert(param_3,param_4,auStack_2c);
        if (param_3 == 2) {
          ip6_sk_update_pmtu(param_1,iVar2,param_6);
          bVar4 = *(byte *)(iVar7 + 0x3e);
          bVar1 = (bVar4 & 0x38) == 0x10;
        }
        else {
          if (param_3 == 0x89) {
            ip6_sk_redirect(param_1,iVar2);
            goto LAB_c06af926;
          }
          bVar4 = *(byte *)(iVar7 + 0x3e);
          bVar1 = false;
          if (iVar3 != 0) {
            bVar1 = true;
          }
        }
        bVar5 = 0;
        if ((bVar4 & 1) != 0) {
          iVar3 = *(int *)(param_1 + 0xa8);
          if (-1 < (int)((uint)*(byte *)(iVar2 + 0x1e4) << 0x1c)) {
            iVar3 = iVar3 + param_5;
          }
          ipv6_icmp_error(iVar2,param_1,auStack_2c[0],0,
                          param_6 << 0x18 | (param_6 >> 8 & 0xff) << 0x10 |
                          (param_6 >> 0x10 & 0xff) << 8 | param_6 >> 0x18,iVar3);
          bVar5 = *(byte *)(iVar7 + 0x3e) & 1;
        }
        if (bVar5 != 0 || bVar1) {
          *(undefined4 *)(iVar2 + 300) = auStack_2c[0];
          (**(code **)(iVar2 + 0x1b0))(iVar2);
        }
      }
LAB_c06af926:
      iVar2 = *(int *)(iVar2 + 0x54);
      if (iVar2 != 0) {
        iVar2 = iVar2 + -0x54;
      }
    }
  }
  return;
}
