// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtnl_link_vlan_flags2str、nl_dump_line、nl_dump、SBORROW4，使用字符串 "vlan-info id %d <%s>"，并访问全局量 LAB_0003d008，根据条件分支处理。
// 名称：FUN_0003cea0
// 地址：0x3cea0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0003cea0(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined1 auStack_68 [68];

  puVar3 = *(undefined2 **)(param_1 + 0x37c);
  rtnl_link_vlan_flags2str(*(undefined4 *)(puVar3 + 4),auStack_68,0x40);
  nl_dump_line(param_2,"    vlan-info id %d <%s>",*puVar3,auStack_68);
  if (*(int *)(puVar3 + 0x1e) << 0x1b < 0) {
    nl_dump_line(param_2,"    vlan protocol <%d>",puVar3[1] << 8 | (ushort)puVar3[1] >> 8);
  }
  nl_dump(param_2,"\n");
  iVar1 = *(int *)(puVar3 + 0x1e);
  if (iVar1 << 0x1d < 0) {
    nl_dump_line(param_2,"      ingress vlan prio -> qos/socket prio mapping:\n");
    uVar4 = 0;
    uVar2 = 0;
LAB_0003d008:
    do {
      uVar7 = (int)(uint)*(byte *)(puVar3 + 2) >> (uVar4 & 0xff) & 1;
      if (uVar7 != 0) {
        if (uVar2 == 0) {
          nl_dump_line(param_2,&DAT_00053aa0);
          uVar5 = uVar4 + 1;
          nl_dump(param_2,"%x -> %#08x, ",uVar4,*(undefined4 *)(puVar3 + uVar4 * 2 + 8));
          uVar4 = uVar5;
          uVar2 = uVar7;
          if (uVar5 == 8) break;
          goto LAB_0003d008;
        }
        nl_dump(param_2,"%x -> %#08x, ",uVar4,*(undefined4 *)(puVar3 + uVar4 * 2 + 8));
        bVar8 = uVar2 == 3;
        uVar2 = uVar2 + 1;
        if (bVar8) {
          nl_dump(param_2,"\n");
          uVar2 = 0;
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != 8);
    bVar8 = uVar2 == 4;
    uVar4 = uVar2 - 4;
    if (!bVar8) {
      uVar4 = uVar2;
    }
    if ((!bVar8 && uVar2 != 0) && (int)uVar4 < 0 == (bVar8 && SBORROW4(uVar2,4))) {
      nl_dump(param_2,"\n");
    }
    iVar1 = *(int *)(puVar3 + 0x1e);
  }
  if ((-1 < iVar1 << 0x1c) ||
     (nl_dump_line(param_2,"      egress qos/socket prio -> vlan prio mapping:\n"),
     *(int *)(puVar3 + 0x18) == 0)) {
    return;
  }
  uVar4 = 0;
  iVar1 = 0;
  do {
    if (iVar1 == 0) {
LAB_0003cf2a:
      nl_dump_line(param_2,&DAT_00053aa0);
      iVar1 = 2;
      iVar6 = uVar4 * 8 + 8;
      nl_dump(param_2,"%#08x -> %x, ",*(undefined4 *)(*(int *)(puVar3 + 0x1c) + uVar4 * 8),
              *(undefined4 *)(*(int *)(puVar3 + 0x1c) + uVar4 * 8 + 4));
      uVar2 = uVar4 + 1;
      uVar4 = uVar4 + 2;
      if ((*(uint *)(puVar3 + 0x18) <= uVar2) ||
         (nl_dump(param_2,"%#08x -> %x, ",*(undefined4 *)(*(int *)(puVar3 + 0x1c) + iVar6),
                  *(undefined4 *)(*(int *)(puVar3 + 0x1c) + iVar6 + 4)),
         *(uint *)(puVar3 + 0x18) <= uVar4)) break;
      nl_dump(param_2,"%#08x -> %x, ",*(undefined4 *)(*(int *)(puVar3 + 0x1c) + uVar4 * 8),
              *(undefined4 *)(*(int *)(puVar3 + 0x1c) + uVar4 * 8 + 4));
    }
    else {
      nl_dump(param_2,"%#08x -> %x, ",*(undefined4 *)(*(int *)(puVar3 + 0x1c) + uVar4 * 8),
              *(undefined4 *)(*(int *)(puVar3 + 0x1c) + uVar4 * 8 + 4));
      if (iVar1 == 3) {
        nl_dump(param_2,"\n");
        uVar4 = uVar4 + 1;
        if (*(uint *)(puVar3 + 0x18) <= uVar4) {
          return;
        }
        goto LAB_0003cf2a;
      }
    }
    uVar4 = uVar4 + 1;
    iVar1 = iVar1 + 1;
  } while (uVar4 < *(uint *)(puVar3 + 0x18));
  nl_dump(param_2,"\n");
  return;
}
