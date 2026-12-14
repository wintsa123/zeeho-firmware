// 功能：实现 issue_p2p_invitation_response：处理相关业务逻辑；调用 memset、_alloc_mgtxmitframe、update_mgntframe_attrib、_rtw_memset、_rtw_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：issue_p2p_invitation_response
// 地址：0x2fdea
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void issue_p2p_invitation_response(int param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 local_131;
  undefined4 local_130;
  undefined1 local_12c;
  undefined2 local_12b;
  undefined1 local_129;
  undefined1 local_128;
  undefined2 local_127;
  undefined1 local_125;
  undefined1 local_124;
  undefined1 local_123;
  undefined2 local_122;
  undefined1 local_120 [6];
  undefined2 local_11a;
  undefined1 auStack_118 [231];
  undefined1 local_31;
  undefined4 local_30;
  undefined1 local_2a;
  undefined1 local_29 [5];

  iVar11 = *(int *)(param_1 + 0x14);
  local_29[0] = 4;
  local_2a = 9;
  local_30 = 0x99a6f50;
  local_31 = 4;
  local_130 = 0;
  local_131 = param_3;
  memset(&local_12c,0,0xfb);
  iVar3 = _alloc_mgtxmitframe(param_1 + 0x1038,0);
  if (iVar3 != 0) {
    update_mgntframe_attrib(param_1,iVar3 + 8);
    _rtw_memset(*(undefined4 *)(iVar3 + 0xd8),0,0x68);
    iVar10 = *(int *)(iVar3 + 0xd8);
    *(undefined2 *)(iVar10 + 0x28) = 0;
    _rtw_memcpy(iVar10 + 0x2c,param_2,6);
    _rtw_memcpy(iVar10 + 0x32,param_1 + 0x4760,6);
    _rtw_memcpy(iVar10 + 0x38,param_2,6);
    *(ushort *)(iVar10 + 0x3e) = *(ushort *)(iVar10 + 0x3e) & 0xf | *(short *)(param_1 + 0x6c4) << 4
    ;
    *(short *)(param_1 + 0x6c4) = *(short *)(param_1 + 0x6c4) + 1;
    *(ushort *)(iVar10 + 0x28) = *(ushort *)(iVar10 + 0x28) & 0xff03 | 0xd0;
    puVar1 = (undefined4 *)(iVar3 + 0x18);
    *puVar1 = 0x18;
    uVar4 = rtw_set_fixed_ie(iVar10 + 0x40,1,local_29,puVar1);
    uVar4 = rtw_set_fixed_ie(uVar4,1,&local_2a,puVar1);
    uVar4 = rtw_set_fixed_ie(uVar4,4,&local_30,puVar1);
    uVar4 = rtw_set_fixed_ie(uVar4,1,&local_31,puVar1);
    uVar4 = rtw_set_fixed_ie(uVar4,1,&local_131,puVar1);
    local_130 = 0x99a6f50;
    local_12c = 0;
    local_12b = 1;
    local_129 = (undefined1)param_4;
    local_128 = 5;
    local_127 = 2;
    local_125 = 200;
    local_124 = 200;
    uVar6 = 0xd;
    if (param_4 == 0) {
      if (*(int *)(param_1 + 0x4374) == 3) {
        local_123 = 0x11;
        local_122 = 5;
        local_120[0] = 0x58;
        local_120[1] = 0x58;
        local_120[2] = 4;
        local_120[3] = 0x51;
        local_120[4] = *(undefined1 *)(param_1 + 0x4391);
        local_120[5] = 7;
        local_11a = 6;
        _rtw_memcpy(auStack_118,param_1 + 0x4760);
        iVar10 = 0x1e;
      }
      else {
        iVar10 = 0xd;
      }
      local_120[iVar10 + -0x10] = 0xb;
      sVar2 = get_reg_classes_full_count(iVar11 + 0x92c);
      *(short *)(local_120 + iVar10 + -0xf) = sVar2 + (short)(*(int *)(iVar11 + 0xa44) << 1) + 3;
      local_120[iVar10 + -0xd] = 0x58;
      local_120[iVar10 + -0xc] = 0x58;
      uVar6 = iVar10 + 6;
      local_120[iVar10 + -0xb] = 4;
      if (*(int *)(iVar11 + 0xa44) != 0) {
        puVar14 = (undefined1 *)(iVar11 + 0x92d);
        puVar13 = puVar14 + *(int *)(iVar11 + 0xa44) * 0x1c;
        uVar7 = uVar6;
        do {
          local_120[uVar7 - 0x10] = puVar14[-1];
          uVar12 = *(uint *)(puVar14 + 0x17);
          uVar6 = uVar7 + 2 & 0xff;
          local_120[(uVar7 + 1 & 0xff) - 0x10] = (char)uVar12;
          if (uVar12 != 0) {
            puVar5 = puVar14;
            uVar8 = uVar6;
            do {
              uVar9 = uVar8 + 1 & 0xff;
              local_120[uVar8 - 0x10] = *puVar5;
              puVar5 = puVar5 + 1;
              uVar8 = uVar9;
            } while (uVar9 != ((uVar12 & 0xff) + uVar6 & 0xff));
            uVar6 = (uVar12 - 1) + (uVar7 + 3 & 0xff) & 0xff;
          }
          puVar14 = puVar14 + 0x1c;
          uVar7 = uVar6;
        } while (puVar14 != puVar13);
      }
    }
    uVar4 = rtw_set_ie(uVar4,0xdd,uVar6,&local_130,puVar1);
    iVar11 = build_invitation_resp_wfd_ie(param_1 + 0x4090,uVar4);
    iVar11 = iVar11 + *(int *)(iVar3 + 0x18);
    *(int *)(iVar3 + 0x18) = iVar11;
    *(int *)(iVar3 + 0x1c) = iVar11;
    dump_mgntframe(param_1,iVar3);
  }
  return;
}
