// 功能：RTM_GETNETCONF 批量导出回调：遍历网络命名空间及各设备的配置，多次调用 inet6_netconf_fill_devconf 输出全部项。
// 名称：inet6_netconf_dump_devconf
// 地址：0xc069eb50
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet6_netconf_dump_devconf(int param_1,int *param_2)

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
      param_2[9] = DAT_c082e378 ^ DAT_c082e71c;
      iVar4 = 0;
      if (*(int *)(iVar5 * 4) != 0) {
        iVar3 = *(int *)(iVar5 * 4) + -0x220;
        if (iVar3 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = 0;
          do {
            if ((iVar2 <= iVar4) && (*(int *)(iVar3 + 0x1c4) != 0)) {
              iVar1 = inet6_netconf_fill_devconf_constprop_0
                                (param_1,*(undefined4 *)(iVar3 + 0xc0),
                                 *(int *)(iVar3 + 0x1c4) + 0xa8,*(undefined4 *)(*param_2 + 0x24),
                                 *(undefined4 *)(param_2[1] + 8),2,0xffffffff);
              if (iVar1 < 0) goto LAB_c069ec4a;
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
LAB_c069ebf6:
    iVar2 = inet6_netconf_fill_devconf_constprop_0
                      (param_1,0xffffffff,0,*(undefined4 *)(*param_2 + 0x24),
                       *(undefined4 *)(param_2[1] + 8),2,0xffffffff);
    if (iVar2 < 0) {
      iVar5 = 0x100;
      goto LAB_c069ec4a;
    }
  }
  else {
    if (iVar5 == 0x100) goto LAB_c069ebf6;
    if (iVar5 != 0x101) goto LAB_c069ec4a;
  }
  iVar2 = inet6_netconf_fill_devconf_constprop_0
                    (param_1,0xfffffffe,0,*(undefined4 *)(*param_2 + 0x24),
                     *(undefined4 *)(param_2[1] + 8),2,0xffffffff);
  if (iVar2 < 0) {
    iVar5 = 0x101;
  }
  else {
    iVar5 = 0x102;
  }
LAB_c069ec4a:
  param_2[10] = iVar5;
  param_2[0xb] = iVar4;
  return *(undefined4 *)(param_1 + 0x54);
}
