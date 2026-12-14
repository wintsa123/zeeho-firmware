// 功能：RTM_GETNETCONF dump 回调：按设备索引遍历所有设备输出其 IPv4 devconf，最后补 default 与 all 两项，维护 netlink dump 游标和多部分标志。
// 名称：inet_netconf_dump_devconf
// 地址：0xc06789b0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet_netconf_dump_devconf(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = param_2[10];
  iVar4 = param_2[0xb];
  iVar2 = iVar4;
  if (iVar5 < 0x100) {
    do {
      param_2[9] = DAT_c082e378 ^ DAT_c082e570;
      iVar4 = 0;
      if (*(int *)(iVar5 * 4) != 0) {
        iVar3 = *(int *)(iVar5 * 4) + -0x220;
        if (iVar3 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = 0;
          do {
            if ((iVar2 <= iVar4) && (*(int *)(iVar3 + 0x1bc) != 0)) {
              iVar1 = inet_netconf_fill_devconf_constprop_0
                                (param_1,*(undefined4 *)(iVar3 + 0xc0),*(int *)(iVar3 + 0x1bc) + 100
                                 ,*(undefined4 *)(*param_2 + 0x24),*(undefined4 *)(param_2[1] + 8),2
                                 ,0xffffffff);
              if (iVar1 < 0) goto LAB_c0678aaa;
              iVar1 = param_2[9];
              if ((param_2[8] != 0) && (param_2[8] != iVar1)) {
                *(ushort *)(*(int *)(param_1 + 0xa8) + 6) =
                     *(ushort *)(*(int *)(param_1 + 0xa8) + 6) | 0x10;
                iVar1 = param_2[9];
              }
              param_2[8] = iVar1;
            }
            iVar4 = iVar4 + 1;
          } while ((*(int *)(iVar3 + 0x220) != 0) &&
                  (iVar3 = *(int *)(iVar3 + 0x220) + -0x220, iVar3 != 0));
        }
      }
      iVar5 = iVar5 + 1;
      iVar2 = 0;
    } while (iVar5 != 0x100);
LAB_c0678a56:
    iVar2 = inet_netconf_fill_devconf_constprop_0
                      (param_1,0xffffffff,0,*(undefined4 *)(*param_2 + 0x24),
                       *(undefined4 *)(param_2[1] + 8),2,0xffffffff);
    if (iVar2 < 0) {
      iVar5 = 0x100;
      goto LAB_c0678aaa;
    }
  }
  else {
    if (iVar5 == 0x100) goto LAB_c0678a56;
    if (iVar5 != 0x101) goto LAB_c0678aaa;
  }
  iVar2 = inet_netconf_fill_devconf_constprop_0
                    (param_1,0xfffffffe,0,*(undefined4 *)(*param_2 + 0x24),
                     *(undefined4 *)(param_2[1] + 8),2,0xffffffff);
  if (iVar2 < 0) {
    iVar5 = 0x101;
  }
  else {
    iVar5 = 0x102;
  }
LAB_c0678aaa:
  param_2[10] = iVar5;
  param_2[0xb] = iVar4;
  return *(undefined4 *)(param_1 + 0x54);
}
