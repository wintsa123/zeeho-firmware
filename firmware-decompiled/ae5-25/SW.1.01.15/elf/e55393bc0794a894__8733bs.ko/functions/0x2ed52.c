// 功能：实现 issue_p2p_GO_request：处理相关业务逻辑；调用 memset、_alloc_mgtxmitframe、printk、update_mgntframe_attrib、_rtw_memset，使用字符串 "%s%sRTW: [%s] In "，根据条件分支处理，包含循环遍历。
// 名称：issue_p2p_GO_request
// 地址：0x2ed52
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void issue_p2p_GO_request(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 uVar11;
  int iVar12;
  undefined1 *puVar13;
  uint uVar14;
  int iVar15;
  undefined1 *puVar16;
  int iVar17;
  ushort local_22f;
  undefined1 local_22d;
  undefined1 local_22c;
  undefined1 local_22b;
  undefined2 local_22a;
  undefined1 local_228;
  undefined1 local_227;
  undefined1 local_226;
  undefined2 local_225;
  char local_223;
  undefined1 local_222;
  undefined2 local_221;
  undefined1 local_21f;
  undefined1 local_21e;
  undefined1 local_21d;
  undefined2 local_21c;
  undefined1 local_21a;
  undefined1 local_219;
  undefined1 local_218;
  undefined1 local_217;
  undefined1 local_216;
  undefined1 local_215;
  undefined2 local_214;
  undefined2 local_212;
  undefined2 local_210;
  undefined1 local_20e;
  undefined2 local_20d;
  undefined1 auStack_20b [6];
  undefined1 local_205;
  short local_204;
  undefined1 local_202;
  undefined1 local_201;
  undefined1 local_200;
  undefined4 local_130;
  undefined2 local_12c;
  undefined2 local_12a;
  undefined1 local_128;
  undefined2 local_127;
  undefined2 local_125;
  undefined2 local_123;
  undefined1 local_31;
  undefined4 local_30;
  undefined1 local_2a;
  undefined1 local_29 [5];

  iVar12 = *(int *)(param_1 + 0x14);
  local_29[0] = 4;
  local_2a = 9;
  local_30 = 0x99a6f50;
  local_31 = 0;
  local_130 = 0;
  memset(&local_12c,0,0xfb);
  local_22f = 0;
  memset(&local_22d,0,0xfd);
  iVar4 = _alloc_mgtxmitframe(param_1 + 0x1038,0);
  if (iVar4 != 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [%s] In\n",&_LC1,&_LC1,"issue_p2p_GO_request");
    }
    update_mgntframe_attrib(param_1,iVar4 + 8);
    _rtw_memset(*(undefined4 *)(iVar4 + 0xd8),0,0x68);
    iVar15 = *(int *)(iVar4 + 0xd8);
    *(undefined2 *)(iVar15 + 0x28) = 0;
    _rtw_memcpy(iVar15 + 0x2c,param_2,6);
    iVar17 = param_1 + 0x4760;
    _rtw_memcpy(iVar15 + 0x32,iVar17,6);
    _rtw_memcpy(iVar15 + 0x38,iVar17,6);
    *(ushort *)(iVar15 + 0x3e) = *(ushort *)(iVar15 + 0x3e) & 0xf | *(short *)(param_1 + 0x6c4) << 4
    ;
    *(short *)(param_1 + 0x6c4) = *(short *)(param_1 + 0x6c4) + 1;
    *(ushort *)(iVar15 + 0x28) = *(ushort *)(iVar15 + 0x28) & 0xff03 | 0xd0;
    puVar1 = (undefined4 *)(iVar4 + 0x18);
    *puVar1 = 0x18;
    uVar5 = rtw_set_fixed_ie(iVar15 + 0x40,1,local_29,puVar1);
    uVar5 = rtw_set_fixed_ie(uVar5,1,&local_2a,puVar1);
    uVar5 = rtw_set_fixed_ie(uVar5,4,&local_30,puVar1);
    uVar5 = rtw_set_fixed_ie(uVar5,1,&local_31,puVar1);
    *(undefined1 *)(param_1 + 0x43d8) = 1;
    uVar5 = rtw_set_fixed_ie(uVar5,1,param_1 + 0x43d8,puVar1);
    local_130 = 0x4f25000;
    local_12c = 0x4a10;
    local_12a = 0x100;
    local_128 = 0x10;
    local_127 = 0x1210;
    local_125 = 0x200;
    iVar15 = *(int *)(param_1 + 0x4420);
    if (iVar15 == 1) {
      local_123 = 0x100;
    }
    else if (iVar15 == 2) {
      local_123 = 0x500;
    }
    else if (iVar15 == 3) {
      local_123 = 0x400;
    }
    uVar5 = rtw_set_ie(uVar5,0xdd,0xf,&local_130,puVar1);
    local_22f = 0x6f50;
    local_22d = 0x9a;
    local_22c = 9;
    local_22b = 2;
    local_22a = 2;
    local_228 = 0x27;
    if (*(char *)(param_1 + 0x441b) == '\0') {
      local_227 = 0x10;
    }
    else {
      local_227 = 0x12;
    }
    local_226 = 4;
    local_225 = 1;
    local_223 = *(char *)(param_1 + 0x43a2) << 1;
    local_222 = 5;
    local_221 = 2;
    local_21f = 200;
    local_21e = 200;
    local_21d = 6;
    local_21c = 5;
    local_21a = 0x58;
    local_219 = 0x58;
    local_218 = 4;
    local_217 = 0x51;
    local_216 = *(undefined1 *)(param_1 + 0x4390);
    local_215 = 8;
    local_214 = 4;
    local_212 = 0xffff;
    local_210 = 0xffff;
    local_20e = 9;
    local_20d = 6;
    _rtw_memcpy(auStack_20b,iVar17);
    local_205 = 0xb;
    iVar15 = *(int *)(iVar12 + 0xa44);
    sVar3 = get_reg_classes_full_count(iVar12 + 0x92c);
    local_204 = sVar3 + (short)(iVar15 << 1) + 3;
    local_202 = 0x58;
    local_201 = 0x58;
    local_200 = 4;
    if (iVar15 == 0) {
      uVar7 = 0x30;
    }
    else {
      puVar13 = (undefined1 *)(iVar12 + 0x92d);
      puVar16 = puVar13 + iVar15 * 0x1c;
      uVar10 = 0x30;
      do {
        auStack_20b[uVar10 - 0x24] = puVar13[-1];
        uVar14 = *(uint *)(puVar13 + 0x17);
        uVar7 = uVar10 + 2 & 0xff;
        auStack_20b[(uVar10 + 1 & 0xff) - 0x24] = (char)uVar14;
        if (uVar14 != 0) {
          puVar6 = puVar13;
          uVar8 = uVar7;
          do {
            uVar9 = uVar8 + 1 & 0xff;
            auStack_20b[uVar8 - 0x24] = *puVar6;
            puVar6 = puVar6 + 1;
            uVar8 = uVar9;
          } while (uVar9 != ((uVar14 & 0xff) + uVar7 & 0xff));
          uVar7 = (uVar14 - 1) + (uVar10 + 3 & 0xff) & 0xff;
        }
        puVar13 = puVar13 + 0x1c;
        uVar10 = uVar7;
      } while (puVar13 != puVar16);
    }
    auStack_20b[uVar7 - 0x24] = 0xd;
    *(short *)(auStack_20b + ((uVar7 + 1 & 0xff) - 0x24)) = *(short *)(param_1 + 0x43d0) + 0x15;
    iVar12 = (int)(char)uVar7;
    _rtw_memcpy(auStack_20b + ((iVar12 + 3U & 0xff) - 0x24),iVar17,6);
    *(ushort *)(auStack_20b + ((iVar12 + 9U & 0xff) - 0x24)) =
         *(ushort *)(param_1 + 0x4424) << 8 | *(ushort *)(param_1 + 0x4424) >> 8;
    *(undefined2 *)(auStack_20b + ((iVar12 + 0xbU & 0xff) - 0x24)) = 0x800;
    *(undefined4 *)(auStack_20b + ((iVar12 + 0xdU & 0xff) - 0x24)) = 0x4f25000;
    *(undefined2 *)(auStack_20b + ((iVar12 + 0x11U & 0xff) - 0x24)) = 0x500;
    auStack_20b[(iVar12 + 0x13U & 0xff) - 0x24] = 0;
    *(undefined2 *)(auStack_20b + ((uVar7 + 0x14 & 0xff) - 0x24)) = 0x1110;
    *(ushort *)(auStack_20b + ((iVar12 + 0x16U & 0xff) - 0x24)) =
         *(ushort *)(param_1 + 0x43d0) << 8 | *(ushort *)(param_1 + 0x43d0) >> 8;
    _rtw_memcpy(auStack_20b + ((iVar12 + 0x18U & 0xff) - 0x24),param_1 + 0x43b0);
    uVar10 = (uint)*(byte *)(param_1 + 0x43d0) + (iVar12 + 0x18U & 0xff) & 0xff;
    auStack_20b[uVar10 - 0x24] = 0x11;
    *(undefined2 *)(auStack_20b + ((uVar10 + 1 & 0xff) - 0x24)) = 5;
    auStack_20b[(uVar10 + 3 & 0xff) - 0x24] = 0x58;
    auStack_20b[(uVar10 + 4 & 0xff) - 0x24] = 0x58;
    uVar7 = uVar10 + 6 & 0xff;
    auStack_20b[(uVar10 + 5 & 0xff) - 0x24] = 4;
    bVar2 = *(byte *)(param_1 + 0x4391);
    if (bVar2 < 0xf) {
      auStack_20b[uVar7 - 0x24] = 0x51;
    }
    else {
      if ((byte)(bVar2 - 0x24) < 0xd) {
        uVar11 = 0x73;
      }
      else {
        uVar11 = 0x7c;
      }
      auStack_20b[uVar7 - 0x24] = uVar11;
    }
    uVar7 = uVar10 + 7 & 0xff;
    *(byte *)((int)&local_22f + uVar7) = bVar2;
    uVar5 = rtw_set_ie(uVar5,0xdd,uVar7 + 1 & 0xff,&local_22f,puVar1);
    iVar12 = build_nego_req_wfd_ie(param_1 + 0x4090,uVar5);
    iVar12 = *(int *)(iVar4 + 0x18) + iVar12;
    *(int *)(iVar4 + 0x18) = iVar12;
    *(int *)(iVar4 + 0x1c) = iVar12;
    dump_mgntframe(param_1,iVar4);
  }
  return;
}
