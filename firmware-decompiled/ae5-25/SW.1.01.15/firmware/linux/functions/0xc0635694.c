// 功能：处理 FDB 条目转储（RTM_GETNEIGH+NLM_F_DUMP）：解析请求属性与过滤条件，遍历设备并调用驱动 ndo_fdb_dump（无则用 ndo_dflt_fdb_dump）输出地址，支持按 master/port 过滤。
// 名称：rtnl_fdb_dump
// 地址：0xc0635694
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rtnl_fdb_dump(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [40];
  int iStack_b0;

  puVar3 = *(uint **)(param_2 + 4);
  uStack_dc = 0;
  if ((*puVar3 < 0x20) ||
     (iVar1 = nla_parse(auStack_d8,0x2b,puVar3 + 8,*puVar3 - 0x20,&DAT_c06f87e4), iVar1 != 0)) {
    uVar6 = puVar3[5];
    iVar1 = 0;
    iVar7 = 0;
    iStack_ec = 0;
  }
  else if (iStack_b0 == 0) {
    uVar6 = puVar3[5];
    iStack_ec = iStack_b0;
    iVar1 = 0;
    iVar7 = 0;
  }
  else {
    iVar1 = *(int *)(iStack_b0 + 4);
    uVar6 = puVar3[5];
    if (iVar1 == 0) {
      iVar7 = 0;
      iStack_ec = 0;
    }
    else {
      iVar7 = __dev_get_by_index(&DAT_c082e2c8,iVar1);
      if (iVar7 == 0) {
        return 0xffffffed;
      }
      iStack_ec = *(int *)(iVar7 + 0x130);
    }
  }
  iStack_e8 = *(int *)(param_2 + 0x28);
  iStack_f0 = *(int *)(param_2 + 0x2c);
  if (iStack_e8 < 0x100) {
    do {
      iVar5 = 0;
      if (*(int *)(iStack_e8 * 4) != 0) {
        iVar4 = *(int *)(iStack_e8 * 4) + -0x220;
        if (iVar4 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = 0;
          do {
            if ((uVar6 == 0) || (*(uint *)(iVar4 + 0xc0) == uVar6)) {
              if (iVar1 == 0) {
                if (*(int *)(iVar4 + 0x144) << 0x16 < 0) {
                  iVar7 = netdev_master_upper_dev_get(iVar4);
                  iVar2 = *(int *)(iVar7 + 0x130);
LAB_c06357a0:
                  if (iStack_f0 <= iVar5) {
                    if (((((uint)(iVar2 != 0) & *(uint *)(iVar4 + 0x144) >> 9) == 0) ||
                        (*(code **)(iVar2 + 0xb0) == (code *)0x0)) ||
                       (iVar2 = (**(code **)(iVar2 + 0xb0))(param_1,param_2,iVar7,iVar4,&uStack_dc),
                       iVar2 != -0x5a)) goto LAB_c0635724;
                    goto LAB_c063576a;
                  }
                }
                else if (iStack_f0 <= iVar5) {
LAB_c0635724:
                  pcVar8 = *(code **)(*(int *)(iVar4 + 0x130) + 0xb0);
                  if (pcVar8 == (code *)0x0) {
                    iVar2 = ndo_dflt_fdb_dump(param_1,param_2,iVar4,0,&uStack_dc);
                  }
                  else {
                    iVar2 = (*pcVar8)(param_1,param_2,iVar4,0);
                  }
                  if (iVar2 == -0x5a) goto LAB_c063576a;
                  *(undefined4 *)(param_2 + 0x30) = 0;
                  uStack_dc = 0;
                }
                iVar5 = iVar5 + 1;
              }
              else if (((iVar7 == iVar4) || (*(int *)(iVar4 + 0x144) << 0x16 < 0)) &&
                      ((iVar2 = netdev_master_upper_dev_get(iVar4), iVar7 == iVar2 ||
                       (*(int *)(iVar4 + 0x144) << 0x1e < 0)))) {
                iVar2 = iStack_ec;
                goto LAB_c06357a0;
              }
            }
          } while ((*(int *)(iVar4 + 0x220) != 0) &&
                  (iVar4 = *(int *)(iVar4 + 0x220) + -0x220, iVar4 != 0));
        }
      }
      iStack_f0 = 0;
      iStack_e8 = iStack_e8 + 1;
    } while (iStack_e8 != 0x100);
  }
  else {
    iVar5 = 0;
  }
LAB_c063576a:
  *(undefined4 *)(param_2 + 0x30) = uStack_dc;
  *(int *)(param_2 + 0x28) = iStack_e8;
  *(int *)(param_2 + 0x2c) = iVar5;
  return *(undefined4 *)(param_1 + 0x54);
}
