// 功能：内部函数：中止执行流程或报告断言失败；调用 rtnl_link_has_vf_list、fprintf、__assert_fail、nl_dump、rtnl_link_vf_linkstate2str，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003be40
// 地址：0x3be40
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0003be40(int param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 auStack_a8 [64];
  undefined1 auStack_68 [68];

  iVar2 = rtnl_link_has_vf_list();
  if (iVar2 == 0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/link/sriov.c",0xdc,
            "rtnl_link_sriov_dump_details");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/sriov.c",0xdc,"rtnl_link_sriov_dump_details");
  }
  nl_dump(param_2,"    SRIOV VF List\n");
  puVar8 = *(undefined4 **)(param_1 + 0x3c8);
  puVar5 = (undefined4 *)*puVar8;
  puVar6 = (undefined4 *)*puVar5;
  if (puVar8 != puVar5) {
    while( true ) {
      if ((int)(puVar5[3] << 0x1f) < 0) {
        nl_dump(param_2,"\tvf %u: ",puVar5[4]);
        iVar2 = puVar5[3];
        if (iVar2 << 0x18 < 0) {
          uVar3 = rtnl_link_vf_linkstate2str(puVar5[10],auStack_a8,0x40);
          nl_dump(param_2,"state %s ",uVar3);
          iVar2 = puVar5[3];
        }
        if (iVar2 << 0x1e < 0) {
          uVar3 = nl_addr2str(puVar5[0xb],auStack_a8,0x40);
          nl_dump(param_2,"addr %s ",uVar3);
        }
        nl_dump(param_2,"\n");
        if (puVar5[0x10] == 0) {
          pcVar4 = "off";
        }
        else {
          pcVar4 = "on";
        }
        nl_dump(param_2,"\t      spoofchk %s ",pcVar4);
        if (puVar5[0x1e] == 0) {
          pcVar4 = "off";
        }
        else {
          pcVar4 = "on";
        }
        nl_dump(param_2,"trust %s ",pcVar4);
        if (puVar5[0xf] == 0) {
          pcVar4 = "off";
        }
        else {
          pcVar4 = "on";
        }
        nl_dump(param_2,"rss_query %s\n",pcVar4);
        iVar2 = rtnl_link_vf_get_rate(puVar5,&local_b8);
        if (iVar2 == 0) {
          if (local_b8 == 1) {
            nl_dump(param_2,"\t      rate_api old rate %u\n",local_b4);
          }
          else if (local_b8 == 2) {
            nl_dump(param_2,"\t      rate_api new min_rate %u max_rate %u\n",local_ac,local_b0);
          }
        }
        if ((int)(puVar5[3] << 0x1d) < 0) {
          iVar2 = puVar5[0x1f];
          puVar5 = *(undefined4 **)(iVar2 + 8);
          nl_dump(param_2,"\t      VLANS:\n");
          if (0 < *(int *)(iVar2 + 4)) {
            iVar7 = 0;
            do {
              nl_dump(param_2,"\t      vlan %u",*puVar5);
              if (puVar5[1] == 0) {
                sVar1 = *(short *)(puVar5 + 2);
              }
              else {
                nl_dump(param_2," qos %u");
                sVar1 = *(short *)(puVar5 + 2);
              }
              if (sVar1 != 0) {
                uVar3 = rtnl_link_vf_vlanproto2str(sVar1,auStack_68,0x40);
                nl_dump(param_2," proto %s",uVar3);
              }
              iVar7 = iVar7 + 1;
              puVar5 = puVar5 + 3;
              nl_dump(param_2,"\n");
            } while (iVar7 < *(int *)(iVar2 + 4));
          }
        }
      }
      if (puVar8 == puVar6) break;
      puVar5 = puVar6;
      puVar6 = (undefined4 *)*puVar6;
    }
  }
  return;
}
