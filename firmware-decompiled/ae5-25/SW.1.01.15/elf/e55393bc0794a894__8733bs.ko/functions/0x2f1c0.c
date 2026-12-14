// 功能：实现 issue_p2p_GO_response：处理相关业务逻辑；调用 memset、_alloc_mgtxmitframe、printk、update_mgntframe_attrib、_rtw_memset，使用字符串 "%s%sRTW: [%s] In, result = %d "，根据条件分支处理，包含循环遍历。
// 名称：issue_p2p_GO_response
// 地址：0x2f1c0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void issue_p2p_GO_response
               (int param_1,undefined4 param_2,int param_3,int param_4,undefined1 param_5)

{
  undefined4 *puVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  undefined *puVar6;
  byte bVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined1 *puVar17;
  int iVar18;
  undefined1 *puVar19;
  undefined4 local_23c;
  ushort local_236;
  undefined4 local_234;
  ushort local_22f;
  undefined1 local_22d;
  undefined1 local_22c;
  undefined1 local_22b;
  undefined2 local_22a;
  undefined1 local_228;
  undefined1 local_227;
  undefined2 local_226;
  undefined1 local_224;
  undefined1 local_223;
  undefined1 local_222;
  undefined2 local_221;
  byte local_21f;
  undefined1 local_21e;
  undefined2 local_21d;
  undefined1 local_21b;
  undefined1 local_21a;
  undefined1 local_219;
  undefined2 local_218;
  undefined1 local_216;
  undefined1 local_215;
  undefined1 local_214;
  undefined1 local_213;
  byte local_212;
  undefined1 local_211;
  undefined2 local_210;
  undefined1 auStack_20e [6];
  undefined1 local_208;
  short local_207;
  undefined1 local_205;
  undefined1 local_204;
  undefined1 local_203;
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

  iVar16 = *(int *)(param_1 + 0x14);
  local_29[0] = 4;
  local_2a = 9;
  local_30 = 0x99a6f50;
  local_31 = 1;
  local_130 = 0;
  memset(&local_12c,0,0xfb);
  local_22f = 0;
  memset(&local_22d,0,0xfd);
  local_234 = 0;
  local_236 = 0;
  local_23c = 0;
  iVar4 = _alloc_mgtxmitframe(param_1 + 0x1038,0);
  if (iVar4 != 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [%s] In, result = %d\n",&_LC1,&_LC1,"issue_p2p_GO_response",param_5);
    }
    update_mgntframe_attrib(param_1,iVar4 + 8);
    _rtw_memset(*(undefined4 *)(iVar4 + 0xd8),0,0x68);
    iVar12 = *(int *)(iVar4 + 0xd8);
    *(undefined2 *)(iVar12 + 0x28) = 0;
    _rtw_memcpy(iVar12 + 0x2c,param_2,6);
    iVar15 = param_1 + 0x4760;
    _rtw_memcpy(iVar12 + 0x32,iVar15,6);
    _rtw_memcpy(iVar12 + 0x38,iVar15,6);
    *(ushort *)(iVar12 + 0x3e) = *(ushort *)(iVar12 + 0x3e) & 0xf | *(short *)(param_1 + 0x6c4) << 4
    ;
    *(short *)(param_1 + 0x6c4) = *(short *)(param_1 + 0x6c4) + 1;
    *(ushort *)(iVar12 + 0x28) = *(ushort *)(iVar12 + 0x28) & 0xff03 | 0xd0;
    puVar1 = (undefined4 *)(iVar4 + 0x18);
    *puVar1 = 0x18;
    uVar5 = rtw_set_fixed_ie(iVar12 + 0x40,1,local_29,puVar1);
    uVar5 = rtw_set_fixed_ie(uVar5,1,&local_2a,puVar1);
    uVar5 = rtw_set_fixed_ie(uVar5,4,&local_30,puVar1);
    uVar5 = rtw_set_fixed_ie(uVar5,1,&local_31,puVar1);
    *(undefined1 *)(param_1 + 0x43d8) = *(undefined1 *)(param_3 + 7);
    uVar5 = rtw_set_fixed_ie(uVar5,1,param_1 + 0x43d8,puVar1);
    rtw_get_wps_ie(param_3 + 8,param_4 + -8,&local_130,&local_234);
    local_23c = 2;
    rtw_get_wps_attr_content(&local_130,local_234,0x1012,&local_236,&local_23c);
    local_236 = local_236 << 8 | local_236 >> 8;
    _rtw_memset(&local_130,0,0xff);
    local_130 = 0x4f25000;
    local_12c = 0x4a10;
    local_12a = 0x100;
    local_128 = 0x10;
    local_127 = 0x1210;
    local_125 = 0x200;
    if (local_236 == 1) {
      local_123 = 0x500;
    }
    else if (local_236 == 5) {
      local_123 = 0x100;
    }
    else {
      local_123 = 0x400;
    }
    local_234 = 0xf;
    iVar18 = param_1 + 0x4176;
    iVar12 = _rtw_memcmp(iVar18,&_LC108,3);
    if (iVar12 != 0) {
      if (local_236 == 1) {
        _rtw_memcpy(iVar18,&_LC109,3);
      }
      else {
        if (local_236 == 5) {
          puVar6 = &_LC110;
        }
        else {
          puVar6 = &_LC111;
        }
        _rtw_memcpy(iVar18,puVar6,3);
      }
    }
    uVar5 = rtw_set_ie(uVar5,0xdd,local_234,&local_130,puVar1);
    local_22f = 0x6f50;
    local_22d = 0x9a;
    local_22c = 9;
    local_22b = 0;
    local_22a = 1;
    local_228 = param_5;
    local_227 = 2;
    local_226 = 2;
    if (*(int *)(param_1 + 0x4374) == 2) {
      local_224 = 0;
    }
    else {
      local_224 = 0x27;
    }
    if (*(char *)(param_1 + 0x441b) == '\0') {
      local_223 = 0x10;
    }
    else {
      local_223 = 0x12;
    }
    local_222 = 4;
    local_221 = 1;
    local_21f = *(char *)(param_1 + 0x43a2) << 1;
    if ((*(byte *)(param_1 + 0x43af) & 1) == 0) {
      local_21f = local_21f | 1;
    }
    local_21e = 5;
    local_21d = 2;
    local_21b = 200;
    local_21a = 200;
    local_219 = 0x11;
    local_218 = 5;
    local_216 = 0x58;
    local_215 = 0x58;
    local_214 = 4;
    local_212 = *(byte *)(param_1 + 0x4391);
    if (local_212 < 0xf) {
      local_213 = 0x51;
    }
    else if ((byte)(local_212 - 0x24) < 0xd) {
      local_213 = 0x73;
    }
    else {
      local_213 = 0x7c;
    }
    local_211 = 9;
    local_210 = 6;
    _rtw_memcpy(auStack_20e,iVar15);
    local_208 = 0xb;
    iVar12 = *(int *)(iVar16 + 0xa44);
    sVar3 = get_reg_classes_full_count(iVar16 + 0x92c);
    local_207 = sVar3 + (short)(iVar12 << 1) + 3;
    local_205 = 0x58;
    local_204 = 0x58;
    local_203 = 4;
    if (iVar12 == 0) {
      uVar9 = 0x2d;
    }
    else {
      puVar17 = (undefined1 *)(iVar16 + 0x92d);
      puVar19 = puVar17 + iVar12 * 0x1c;
      uVar13 = 0x2d;
      do {
        auStack_20e[uVar13 - 0x21] = puVar17[-1];
        uVar14 = *(uint *)(puVar17 + 0x17);
        uVar9 = uVar13 + 2 & 0xff;
        auStack_20e[(uVar13 + 1 & 0xff) - 0x21] = (char)uVar14;
        if (uVar14 != 0) {
          puVar8 = puVar17;
          uVar10 = uVar9;
          do {
            uVar11 = uVar10 + 1 & 0xff;
            auStack_20e[uVar10 - 0x21] = *puVar8;
            puVar8 = puVar8 + 1;
            uVar10 = uVar11;
          } while (((uVar14 & 0xff) + uVar9 & 0xff) != uVar11);
          uVar9 = (uVar14 - 1) + (uVar13 + 3 & 0xff) & 0xff;
        }
        puVar17 = puVar17 + 0x1c;
        uVar13 = uVar9;
      } while (puVar17 != puVar19);
    }
    auStack_20e[uVar9 - 0x21] = 0xd;
    *(short *)(auStack_20e + ((uVar9 + 1 & 0xff) - 0x21)) = *(short *)(param_1 + 0x43d0) + 0x15;
    cVar2 = (char)uVar9;
    _rtw_memcpy(auStack_20e + ((byte)(cVar2 + 3) - 0x21),iVar15,6);
    *(ushort *)(auStack_20e + ((byte)(cVar2 + 9) - 0x21)) =
         *(ushort *)(param_1 + 0x4424) << 8 | *(ushort *)(param_1 + 0x4424) >> 8;
    *(undefined2 *)(auStack_20e + ((byte)(cVar2 + 0xb) - 0x21)) = 0x800;
    *(undefined4 *)(auStack_20e + ((byte)(cVar2 + 0xd) - 0x21)) = 0x4f25000;
    *(undefined2 *)(auStack_20e + ((byte)(cVar2 + 0x11) - 0x21)) = 0x500;
    auStack_20e[(byte)(cVar2 + 0x13) - 0x21] = 0;
    *(undefined2 *)(auStack_20e + ((uVar9 + 0x14 & 0xff) - 0x21)) = 0x1110;
    *(ushort *)(auStack_20e + ((byte)(cVar2 + 0x16) - 0x21)) =
         *(ushort *)(param_1 + 0x43d0) << 8 | *(ushort *)(param_1 + 0x43d0) >> 8;
    _rtw_memcpy(auStack_20e + ((byte)(cVar2 + 0x18) - 0x21),param_1 + 0x43b0);
    bVar7 = *(char *)(param_1 + 0x43d0) + cVar2 + '\x18';
    uVar9 = (uint)bVar7;
    if (*(int *)(param_1 + 0x4374) == 3) {
      auStack_20e[uVar9 - 0x21] = 0xf;
      *(ushort *)(auStack_20e + ((uVar9 + 1 & 0xff) - 0x21)) = *(byte *)(param_1 + 0x43f9) + 6;
      _rtw_memcpy(auStack_20e + (((int)(char)bVar7 + 3U & 0xff) - 0x21),param_1 + 0x4380,6);
      uVar9 = (int)(char)bVar7 + 9;
      _rtw_memcpy(auStack_20e + ((uVar9 & 0xff) - 0x21),param_1 + 0x43d9,
                  *(undefined1 *)(param_1 + 0x43f9));
      uVar9 = (uint)*(byte *)(param_1 + 0x43f9) + (uVar9 & 0xff) & 0xff;
    }
    uVar5 = rtw_set_ie(uVar5,0xdd,uVar9,&local_22f,puVar1);
    iVar16 = build_nego_resp_wfd_ie(param_1 + 0x4090,uVar5);
    iVar16 = *(int *)(iVar4 + 0x18) + iVar16;
    *(int *)(iVar4 + 0x18) = iVar16;
    *(int *)(iVar4 + 0x1c) = iVar16;
    dump_mgntframe(param_1,iVar4);
  }
  return;
}
