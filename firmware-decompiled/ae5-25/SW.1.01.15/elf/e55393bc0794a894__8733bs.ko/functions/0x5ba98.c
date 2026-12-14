// 功能：实现 process_p2p_devdisc_req：解析输入并执行相应处理流程；调用 rtw_get_p2p_ie、memset、rtw_get_p2p_attr_content、_rtw_memcmp、rtw_end_of_queue_search，使用字符串 "%s%sRTW: [%s] "，根据条件分支处理，包含循环遍历。
// 名称：process_p2p_devdisc_req
// 地址：0x5ba98
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool process_p2p_devdisc_req(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  char cVar8;
  undefined4 *local_70 [3];
  char local_63;
  undefined1 local_62;
  undefined1 local_61;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined2 local_54;
  undefined2 local_52;
  undefined4 local_50;
  undefined2 local_4c [16];
  undefined4 local_2c [2];

  iVar6 = *param_1;
  local_2c[0] = 0;
  uVar2 = *(undefined1 *)(param_2 + 0x1f);
  iVar3 = rtw_get_p2p_ie(param_2 + 0x20,param_3 + -8,0,local_2c);
  cVar8 = '\b';
  if (iVar3 != 0) {
    local_52 = 0;
    memset(&local_50,0,0x24);
    local_58 = 0;
    local_54 = 0;
    local_60 = 0x26;
    local_70[0] = &local_60;
    iVar4 = rtw_get_p2p_attr_content(iVar3,local_2c[0],0xf,&local_52);
    cVar8 = '\b';
    if (iVar4 != 0) {
      iVar4 = _rtw_memcmp(param_1 + 0xbc,&local_52,6);
      cVar8 = '\x04';
      if (iVar4 != 0) {
        iVar4 = _rtw_memcmp((int)param_1 + 0x36a,local_4c,*(undefined1 *)((int)param_1 + 0x38a));
        cVar8 = '\x04';
        if (iVar4 != 0) {
          local_60 = 6;
          local_70[0] = &local_60;
          iVar3 = rtw_get_p2p_attr_content(iVar3,local_2c[0],3,&local_58);
          cVar8 = '\x04';
          if (iVar3 != 0) {
            *(int *)(((uint)local_70 & 0xffffe000) + 4) =
                 *(int *)(((uint)local_70 & 0xffffe000) + 4) + 0x200;
            cVar8 = '\b';
            piVar7 = (int *)*(int *)(iVar6 + 0x1490);
            while (iVar3 = rtw_end_of_queue_search(iVar6 + 0x1490,piVar7), iVar3 == 0) {
              iVar3 = *piVar7;
              if (((*(char *)(piVar7 + 0x3b) != '\0') && ((*(byte *)(piVar7 + 0x3d) & 2) != 0)) &&
                 (iVar4 = _rtw_memcmp((int)piVar7 + 0xee,&local_58,6), iVar4 != 0)) {
                iVar3 = *param_1;
                local_63 = '\x7f';
                local_5c = 0x99a6f50;
                local_62 = 3;
                local_61 = 0;
                if (3 < rtw_drv_log_level) {
                  printk("%s%sRTW: [%s]\n",&_LC0,&_LC0,"issue_group_disc_req");
                }
                iVar6 = alloc_mgtxmitframe(iVar3 + 0x1038);
                cVar8 = '\0';
                if (iVar6 != 0) {
                  update_mgntframe_attrib(iVar3,iVar6 + 8);
                  _rtw_memset(*(undefined4 *)(iVar6 + 0xd8),0,0x68);
                  iVar4 = *(int *)(iVar6 + 0xd8);
                  cVar8 = '\0';
                  *(undefined2 *)(iVar4 + 0x28) = 0;
                  _rtw_memcpy(iVar4 + 0x2c,(int)piVar7 + -0xb93,6);
                  _rtw_memcpy(iVar4 + 0x32,(int)param_1 + 0x2f6,6);
                  _rtw_memcpy(iVar4 + 0x38,(int)param_1 + 0x2f6,6);
                  *(ushort *)(iVar4 + 0x3e) =
                       *(ushort *)(iVar4 + 0x3e) & 0xf | *(short *)(iVar3 + 0x6c4) << 4;
                  *(short *)(iVar3 + 0x6c4) = *(short *)(iVar3 + 0x6c4) + 1;
                  *(ushort *)(iVar4 + 0x28) = *(ushort *)(iVar4 + 0x28) & 0xff03 | 0xd0;
                  puVar1 = (undefined4 *)(iVar6 + 0x18);
                  *puVar1 = 0x18;
                  uVar5 = rtw_set_fixed_ie(iVar4 + 0x40,1,&local_63,puVar1);
                  uVar5 = rtw_set_fixed_ie(uVar5,4,&local_5c,puVar1);
                  uVar5 = rtw_set_fixed_ie(uVar5,1,&local_62,puVar1);
                  rtw_set_fixed_ie(uVar5,1,&local_61,puVar1);
                  *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar6 + 0x18);
                  dump_mgntframe(iVar3,iVar6);
                }
                break;
              }
              cVar8 = '\x01';
              piVar7 = (int *)iVar3;
            }
            __local_bh_enable_ip(0x5be32,0x200);
          }
        }
      }
    }
  }
  iVar3 = *param_1;
  local_61 = 4;
  local_60 = CONCAT31(local_60._1_3_,9);
  local_58 = 0x99a6f50;
  local_5c = CONCAT31(local_5c._1_3_,6);
  local_52 = 0;
  local_50 = 0;
  local_4c[0] = 0;
  local_63 = cVar8;
  local_62 = uVar2;
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: [%s]\n",&_LC0,&_LC0,"issue_p2p_devdisc_resp");
  }
  iVar6 = alloc_mgtxmitframe(iVar3 + 0x1038);
  if (iVar6 != 0) {
    update_mgntframe_attrib(iVar3,iVar6 + 8);
    _rtw_memset(*(undefined4 *)(iVar6 + 0xd8),0,0x68);
    iVar4 = *(int *)(iVar6 + 0xd8);
    *(undefined2 *)(iVar4 + 0x28) = 0;
    _rtw_memcpy(iVar4 + 0x2c,param_2 + 10,6);
    _rtw_memcpy(iVar4 + 0x32,param_1 + 0xbc,6);
    _rtw_memcpy(iVar4 + 0x38,param_1 + 0xbc,6);
    *(ushort *)(iVar4 + 0x3e) = *(ushort *)(iVar4 + 0x3e) & 0xf | *(short *)(iVar3 + 0x6c4) << 4;
    *(short *)(iVar3 + 0x6c4) = *(short *)(iVar3 + 0x6c4) + 1;
    *(ushort *)(iVar4 + 0x28) = *(ushort *)(iVar4 + 0x28) & 0xff03 | 0xd0;
    puVar1 = (undefined4 *)(iVar6 + 0x18);
    *puVar1 = 0x18;
    uVar5 = rtw_set_fixed_ie(iVar4 + 0x40,1,&local_61,puVar1);
    uVar5 = rtw_set_fixed_ie(uVar5,1,&local_60,puVar1);
    uVar5 = rtw_set_fixed_ie(uVar5,4,&local_58,puVar1);
    uVar5 = rtw_set_fixed_ie(uVar5,1,&local_5c,puVar1);
    uVar5 = rtw_set_fixed_ie(uVar5,1,&local_62,puVar1);
    local_52 = 0x6f50;
    local_50 = CONCAT22(local_50._2_2_,0x99a);
    iVar4 = rtw_set_p2p_attr_content((int)&local_50 + 2,0,1,&local_63);
    local_70[0] = puVar1;
    rtw_set_ie(uVar5,0xdd,iVar4 + 4,&local_52);
    *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar6 + 0x18);
    dump_mgntframe(iVar3,iVar6);
  }
  return cVar8 == '\0';
}
