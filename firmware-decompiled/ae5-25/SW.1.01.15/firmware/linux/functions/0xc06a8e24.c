// 功能：功能未能确认；可见对 udp_getsockopt、do_ipv6_getsockopt_constprop_0 的调用。
// 名称：ipv6_getsockopt
// 地址：0xc06a8e24
// 组件：Linux
// 反编译器：Ghidra 12.2

int ipv6_getsockopt(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 *apuStack_28 [3];
  undefined4 uStack_1c;

  if (param_2 == 0) {
    if (*(short *)(param_1 + 0xe2) == 3) {
      return -0x5c;
    }
    apuStack_28[0] = param_5;
    iVar1 = udp_getsockopt();
  }
  else {
    if (param_2 != 0x29) {
      return -0x5c;
    }
    iVar1 = do_ipv6_getsockopt_constprop_0(param_1,param_3,param_4,param_5);
    if (iVar1 == -0x5c && param_3 != 6) {
      iVar1 = __get_user_4(param_5,*(int *)(((uint)apuStack_28 & 0xffffe000) + 8) + -1);
      if (iVar1 == 0) {
        apuStack_28[0] = &uStack_1c;
        uStack_1c = extraout_r2;
        iVar1 = nf_getsockopt(param_1,10,param_3,param_4);
        if (-1 < iVar1) {
          iVar1 = __put_user_4(param_5,*(int *)(((uint)apuStack_28 & 0xffffe000) + 8) + -1,uStack_1c
                              );
          return iVar1;
        }
      }
      else {
        iVar1 = -0xe;
      }
    }
  }
  return iVar1;
}
