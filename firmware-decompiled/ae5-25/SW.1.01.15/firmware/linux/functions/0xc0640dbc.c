// 功能：导出某 qdisc/类的过滤器链：按 ifindex 找设备、qdisc，取得类操作集的 tcf_proto 链表，跳过已输出位置后按 tcm_info 的 parent/prio 过滤，调用 tcf_fill_node 输出各 proto 头及其 ops->walk 遍历的过滤器，更新 netlink dump 上下文并调用 class put 释放类引用。
// 名称：tc_dump_tfilter
// 地址：0xc0640dbc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tc_dump_tfilter(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iStack_4c;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int *piStack_2c;

  piVar8 = (int *)param_2[1];
  if ((0x13 < *piVar8 - 0x10U) && (iVar1 = __dev_get_by_index(&DAT_c082e2c8,piVar8[5]), iVar1 != 0))
  {
    if (piVar8[7] == 0) {
      iVar1 = *(int *)(iVar1 + 0x234);
    }
    else {
      iVar1 = qdisc_lookup(iVar1,piVar8[7] & 0xffff0000);
    }
    if (((iVar1 == 0) || (iVar4 = *(int *)(*(int *)(iVar1 + 0x10) + 4), iVar4 == 0)) ||
       (*(code **)(iVar4 + 0x24) == (code *)0x0)) goto LAB_c0640dd2;
    if ((piVar8[7] & 0xffffU) == 0) {
      piVar2 = (int *)(**(code **)(iVar4 + 0x24))(iVar1,0);
      if (piVar2 == (int *)0x0) goto LAB_c0640dd2;
      piVar2 = (int *)*piVar2;
      iVar9 = param_2[10];
      iStack_4c = 0;
      if (piVar2 == (int *)0x0) {
        param_2[10] = 0;
        goto LAB_c0640dd2;
      }
    }
    else {
      iStack_4c = (**(code **)(iVar4 + 0x10))(iVar1);
      if (iStack_4c == 0) goto LAB_c0640dd2;
      puVar3 = (undefined4 *)(**(code **)(iVar4 + 0x24))(iVar1,iStack_4c);
      if (puVar3 == (undefined4 *)0x0) goto LAB_c0640f20;
      piVar2 = (int *)*puVar3;
      iVar9 = param_2[10];
      if (piVar2 == (int *)0x0) {
        param_2[10] = 0;
        goto LAB_c0640f20;
      }
    }
    iVar7 = 0;
    do {
      if (iVar9 <= iVar7) {
        uVar5 = piVar8[8] & 0xffff0000;
        if (((uVar5 == 0) || (uVar5 == piVar2[4])) &&
           ((uVar5 = piVar8[8] & 0xffff, uVar5 == 0 || (uVar5 == *(ushort *)(piVar2 + 3))))) {
          if (iVar9 < iVar7) {
            __memzero(param_2 + 0xb,0x14);
            iVar6 = param_2[0xb];
          }
          else {
            iVar6 = param_2[0xb];
          }
          if (iVar6 == 0) {
            iVar6 = tcf_fill_node_constprop_0
                              (param_1,piVar2,0,*(undefined4 *)(*param_2 + 0x24),
                               *(undefined4 *)(param_2[1] + 8),2,0x2c);
            if (iVar6 < 1) break;
            param_2[0xb] = 1;
          }
          if (*(code **)(piVar2[8] + 0x30) != (code *)0x0) {
            uStack_34 = 0xc0640f45;
            iStack_3c = param_2[0xb] + -1;
            iStack_38 = 0;
            iStack_40 = 0;
            iStack_30 = param_1;
            piStack_2c = param_2;
            (**(code **)(piVar2[8] + 0x30))(piVar2,&iStack_40);
            param_2[0xb] = iStack_38 + 1;
            if (iStack_40 != 0) break;
          }
        }
      }
      piVar2 = (int *)*piVar2;
      iVar7 = iVar7 + 1;
    } while (piVar2 != (int *)0x0);
    param_2[10] = iVar7;
    if (iStack_4c != 0) {
LAB_c0640f20:
      (**(code **)(iVar4 + 0x14))(iVar1,iStack_4c);
      return *(undefined4 *)(param_1 + 0x54);
    }
  }
LAB_c0640dd2:
  return *(undefined4 *)(param_1 + 0x54);
}
