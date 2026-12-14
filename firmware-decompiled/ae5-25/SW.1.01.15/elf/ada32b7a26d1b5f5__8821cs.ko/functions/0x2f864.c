// 功能：实现 issue_p2p_invitation_request：处理相关业务逻辑；调用 memset、_alloc_mgtxmitframe、update_mgntframe_attrib、_rtw_memset、_rtw_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：issue_p2p_invitation_request
// 地址：0x2f864
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void issue_p2p_invitation_request(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined1 *puVar15;
  byte bVar16;
  undefined1 *puVar17;
  uint uVar18;
  uint uVar19;
  undefined1 local_131;
  undefined1 local_130 [3];
  undefined1 auStack_12d [2];
  undefined2 local_12b;
  undefined1 local_129;
  undefined1 local_128;
  undefined1 local_127;
  undefined2 local_126;
  undefined1 local_124;
  undefined1 local_123;
  undefined2 local_122;
  undefined1 local_120;
  undefined1 local_11f;
  undefined1 local_11e;
  undefined1 local_11d;
  byte local_11c;
  undefined1 local_11b;
  undefined2 local_11a;
  undefined1 auStack_118 [231];
  undefined1 local_31;
  undefined4 local_30;
  undefined1 local_2a;
  undefined1 local_29 [5];

  iVar10 = *(int *)(param_1 + 0x14);
  local_29[0] = 4;
  local_2a = 9;
  local_30 = 0x99a6f50;
  local_31 = 3;
  _local_130 = 0;
  memset(auStack_12d + 1,0,0xfb);
  local_131 = 3;
  iVar4 = _alloc_mgtxmitframe(param_1 + 0x1098,0);
  if (iVar4 != 0) {
    update_mgntframe_attrib(param_1,iVar4 + 8);
    _rtw_memset(*(undefined4 *)(iVar4 + 0xd8),0,0x70);
    iVar13 = *(int *)(iVar4 + 0xd8);
    *(undefined2 *)(iVar13 + 0x30) = 0;
    _rtw_memcpy(iVar13 + 0x34,param_2,6);
    iVar12 = param_1 + 0x47c8;
    _rtw_memcpy(iVar13 + 0x3a,iVar12,6);
    _rtw_memcpy(iVar13 + 0x40,param_2,6);
    *(ushort *)(iVar13 + 0x46) = *(ushort *)(iVar13 + 0x46) & 0xf | *(short *)(param_1 + 0x70c) << 4
    ;
    *(short *)(param_1 + 0x70c) = *(short *)(param_1 + 0x70c) + 1;
    *(ushort *)(iVar13 + 0x30) = *(ushort *)(iVar13 + 0x30) & 0xff03 | 0xd0;
    puVar1 = (undefined4 *)(iVar4 + 0x18);
    *puVar1 = 0x18;
    uVar5 = rtw_set_fixed_ie(iVar13 + 0x48,1,local_29,puVar1);
    uVar5 = rtw_set_fixed_ie(uVar5,1,&local_2a,puVar1);
    uVar5 = rtw_set_fixed_ie(uVar5,4,&local_30,puVar1);
    uVar5 = rtw_set_fixed_ie(uVar5,1,&local_31,puVar1);
    uVar5 = rtw_set_fixed_ie(uVar5,1,&local_131,puVar1);
    _local_130 = 0x99a6f50;
    auStack_12d[1] = 5;
    local_12b = 2;
    local_129 = 200;
    local_128 = 200;
    local_127 = 0x12;
    local_126 = 1;
    local_124 = 1;
    local_123 = 0x11;
    local_122 = 5;
    local_120 = 0x58;
    local_11f = 0x58;
    local_11e = 4;
    local_11c = *(byte *)(param_1 + 0x4211);
    if (local_11c < 0xf) {
      local_11d = 0x51;
    }
    else if ((byte)(local_11c - 0x24) < 0xd) {
      local_11d = 0x73;
    }
    else {
      local_11d = 0x7c;
    }
    iVar7 = param_1 + 0x4205;
    iVar13 = _rtw_memcmp(iVar12,iVar7,6);
    iVar14 = 0x15;
    if (iVar13 != 0) {
      local_11b = 7;
      local_11a = 6;
      _rtw_memcpy(auStack_118,iVar7);
      iVar14 = 0x1e;
    }
    local_130[iVar14] = 0xb;
    sVar3 = get_reg_classes_full_count(iVar10 + 0x934);
    *(short *)(local_130 + iVar14 + 1) = sVar3 + (short)(*(int *)(iVar10 + 0xa4c) << 1) + 3;
    auStack_12d[iVar14] = 0x58;
    auStack_12d[iVar14 + 1] = 0x58;
    uVar18 = iVar14 + 6;
    auStack_12d[iVar14 + 2] = 4;
    if (*(int *)(iVar10 + 0xa4c) != 0) {
      puVar15 = (undefined1 *)(iVar10 + 0x935);
      puVar17 = puVar15 + *(int *)(iVar10 + 0xa4c) * 0x1c;
      uVar19 = uVar18;
      do {
        local_130[uVar19] = puVar15[-1];
        uVar11 = *(uint *)(puVar15 + 0x17);
        uVar18 = uVar19 + 2 & 0xff;
        local_130[uVar19 + 1 & 0xff] = (char)uVar11;
        if (uVar11 != 0) {
          puVar6 = puVar15;
          uVar8 = uVar18;
          do {
            uVar9 = uVar8 + 1 & 0xff;
            local_130[uVar8] = *puVar6;
            puVar6 = puVar6 + 1;
            uVar8 = uVar9;
          } while (uVar9 != ((uVar11 & 0xff) + uVar18 & 0xff));
          uVar18 = (uVar11 - 1) + (uVar19 + 3 & 0xff) & 0xff;
        }
        puVar15 = puVar15 + 0x1c;
        uVar19 = uVar18;
      } while (puVar15 != puVar17);
    }
    local_130[uVar18] = 0xf;
    *(ushort *)(local_130 + (uVar18 + 1 & 0xff)) = *(byte *)(param_1 + 0x4204) + 6;
    cVar2 = (char)uVar18;
    _rtw_memcpy(local_130 + (byte)(cVar2 + 3),iVar7,6);
    _rtw_memcpy(local_130 + (byte)(cVar2 + 9),param_1 + 0x41e4,*(undefined1 *)(param_1 + 0x4204));
    bVar16 = *(char *)(param_1 + 0x4204) + cVar2 + '\t';
    uVar18 = (uint)bVar16;
    local_130[uVar18] = 0xd;
    *(short *)(local_130 + (uVar18 + 1 & 0xff)) = *(short *)(param_1 + 0x4438) + 0x15;
    _rtw_memcpy(local_130 + (byte)(bVar16 + 3),iVar12,6);
    *(undefined2 *)(local_130 + (byte)(bVar16 + 9)) = 0x800;
    *(undefined2 *)(local_130 + (byte)(bVar16 + 0xb)) = 0x800;
    *(undefined4 *)(local_130 + (byte)(bVar16 + 0xd)) = 0x4f25000;
    *(undefined2 *)(local_130 + (byte)(bVar16 + 0x11)) = 0x500;
    local_130[(byte)(bVar16 + 0x13)] = 0;
    *(undefined2 *)(local_130 + (uVar18 + 0x14 & 0xff)) = 0x1110;
    *(ushort *)(local_130 + (byte)(bVar16 + 0x16)) =
         *(ushort *)(param_1 + 0x4438) << 8 | *(ushort *)(param_1 + 0x4438) >> 8;
    _rtw_memcpy(local_130 + (byte)(bVar16 + 0x18),param_1 + 0x4418);
    uVar5 = rtw_set_ie(uVar5,0xdd,*(char *)(param_1 + 0x4438) + bVar16 + 0x18,local_130,puVar1);
    iVar10 = build_invitation_req_wfd_ie(param_1 + 0x40f8,uVar5);
    iVar10 = *(int *)(iVar4 + 0x18) + iVar10;
    *(int *)(iVar4 + 0x18) = iVar10;
    *(int *)(iVar4 + 0x1c) = iVar10;
    dump_mgntframe(param_1,iVar4);
  }
  return;
}
