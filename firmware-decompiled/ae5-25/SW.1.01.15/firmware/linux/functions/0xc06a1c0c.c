// 功能：处理 DAD 失败：打印地址冲突信息、标记地址不可用，稳定地址会更换 IID 重试，必要时重建地址并通知用户态。
// 名称：addrconf_dad_failure
// 地址：0xc06a1c0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void addrconf_dad_failure(undefined4 *param_1)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  uint uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar7 = param_1[0x19];
  iVar3 = addrconf_dad_end();
  if (iVar3 == 0) {
    iVar3 = net_ratelimit();
    if (iVar3 != 0) {
      printk(&DAT_c078a194,*(undefined4 *)param_1[0x19],param_1);
    }
    *(int *)(((uint)&uStack_50 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_50 & 0xffffe000) + 4) + 0x200;
    iVar3 = param_1[9];
    if (iVar3 << 0x14 < 0) {
      if (*(byte *)((int)param_1 + 0x29) == 0xffffffff) {
        uStack_38 = *param_1;
        uStack_34 = param_1[1];
        uStack_30 = param_1[2];
        uStack_2c = param_1[3];
        uVar1 = *(ushort *)((int)param_1 + 0x2a);
        uVar8 = param_1[4];
        iVar4 = ipv6_generate_stable_address(&uStack_38,0,iVar7);
        if (iVar4 == 0) {
          uStack_40 = param_1[5];
          uStack_3c = param_1[6];
          __local_bh_enable_ip(0xc06a1c9e,0x200);
          if ((*(int *)(iVar7 + 0xf4) == 0) ||
             (iVar4 = ipv6_count_addresses(iVar7), iVar4 < *(int *)(iVar7 + 0xf4))) {
            iVar4 = net_ratelimit();
            if (iVar4 != 0) {
              printk(&DAT_c078a218,*(undefined4 *)param_1[0x19]);
            }
            uStack_44 = uStack_3c;
            uStack_48 = uStack_40;
            uStack_50 = (uint)uVar1;
            iStack_4c = iVar3;
            uVar5 = ipv6_add_addr(iVar7,&uStack_38,0,uVar8);
            if (uVar5 < 0xfffff001) {
              *(int *)(((uint)&uStack_50 & 0xffffe000) + 4) =
                   *(int *)(((uint)&uStack_50 & 0xffffe000) + 4) + 0x200;
              *(undefined1 *)(uVar5 + 0x29) = 0;
              *(undefined4 *)(uVar5 + 0x20) = 0;
              __local_bh_enable_ip(0xc06a1cee,0x200);
              addrconf_mod_dad_work(uVar5,0);
              piVar6 = (int *)(uVar5 + 0x1c);
              HintPreloadData(piVar6);
              do {
                ExclusiveAccess(piVar6);
                iVar3 = *piVar6;
                bVar2 = (bool)hasExclusiveAccess(piVar6);
              } while (!bVar2);
              *piVar6 = iVar3 + -1;
              if (iVar3 + -1 == 0) {
                inet6_ifa_finish_destroy(uVar5);
              }
            }
          }
          *(int *)(((uint)&uStack_50 & 0xffffe000) + 4) =
               *(int *)(((uint)&uStack_50 & 0xffffe000) + 4) + 0x200;
        }
      }
      else {
        iVar3 = net_ratelimit();
        if (iVar3 != 0) {
          printk(&DAT_c078a1c8,*(undefined4 *)param_1[0x19]);
        }
      }
    }
    param_1[8] = 3;
    __local_bh_enable_ip(0xc06a1d4a,0x200);
    addrconf_mod_dad_work(param_1,0);
  }
  piVar6 = param_1 + 7;
  HintPreloadData(piVar6);
  do {
    ExclusiveAccess(piVar6);
    iVar3 = *piVar6;
    bVar2 = (bool)hasExclusiveAccess(piVar6);
  } while (!bVar2);
  *piVar6 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    inet6_ifa_finish_destroy(param_1);
    return;
  }
  return;
}
