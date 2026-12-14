// 功能：实现 issue_probersp_p2p：处理相关业务逻辑；调用 memset、_alloc_mgtxmitframe、update_mgntframe_attrib、rtw_get_mgntframe_raid、_rtw_memset，使用字符串 "Realtek"，根据条件分支处理，读写参数对象字段。
// 名称：issue_probersp_p2p
// 地址：0x30b90
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void issue_probersp_p2p(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 local_123;
  undefined2 local_11f;
  undefined2 local_11d;
  undefined1 local_11b;
  undefined2 local_11a;
  undefined2 local_118;
  undefined1 local_116;
  undefined2 local_115;
  undefined2 local_113;
  undefined1 local_111;
  undefined2 local_110;
  undefined2 local_10e;
  undefined1 auStack_10c [16];
  undefined2 local_fc;
  undefined2 local_fa;
  undefined1 auStack_f8 [7];
  undefined2 local_f1;
  undefined2 local_ef;
  undefined1 auStack_ed [6];
  undefined2 local_e7;
  undefined2 local_e5;
  undefined1 local_e3;
  undefined2 local_e2;
  undefined2 local_e0;
  undefined1 auStack_de [6];
  undefined2 local_d8;
  undefined2 local_d6;
  undefined2 local_d4;
  undefined4 local_d2;
  undefined2 local_ce;
  undefined2 local_cc;
  ushort local_ca;
  ushort auStack_c8 [82];
  ushort local_24 [2];

  local_24[1] = 100;
  local_24[0] = 0;
  local_123 = local_123 & 0xffff0000;
  memset((void *)((int)&local_123 + 2),0,0xfd);
  iVar3 = _alloc_mgtxmitframe(param_1 + 0x1098,0);
  if (iVar3 != 0) {
    update_mgntframe_attrib(param_1,iVar3 + 8);
    if ((*(byte *)(iVar3 + 0x74) < 0x17) && ((0x400814U >> (uint)*(byte *)(iVar3 + 0x74) & 1) != 0))
    {
      *(undefined1 *)(iVar3 + 0x74) = 0xc;
      uVar2 = rtw_get_mgntframe_raid(param_1,2);
      *(undefined1 *)(iVar3 + 0x66) = uVar2;
    }
    _rtw_memset(*(undefined4 *)(iVar3 + 0xd8),0,0x70);
    iVar6 = *(int *)(iVar3 + 0xd8);
    iVar7 = param_1 + 0x47c8;
    *(undefined2 *)(iVar6 + 0x30) = 0;
    _rtw_memcpy(iVar6 + 0x34,param_2,6);
    _rtw_memcpy(iVar6 + 0x3a,iVar7,6);
    _rtw_memcpy(iVar6 + 0x40,iVar7,6);
    *(ushort *)(iVar6 + 0x46) = *(ushort *)(iVar6 + 0x46) & 0xf | *(short *)(param_1 + 0x70c) << 4;
    *(short *)(param_1 + 0x70c) = *(short *)(param_1 + 0x70c) + 1;
    *(ushort *)(iVar6 + 0x30) = *(ushort *)(iVar6 + 0x30) & 0xff03 | 0x50;
    *(undefined2 *)(iVar3 + 0x14) = 0x18;
    *(undefined4 *)(iVar3 + 0x18) = 0x20;
    _rtw_memcpy(iVar6 + 0x50,local_24 + 1,2);
    *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + 2;
    local_24[0] = local_24[0] | 0x420;
    _rtw_memcpy(iVar6 + 0x52,local_24,2);
    piVar1 = (int *)(iVar3 + 0x18);
    *piVar1 = *(int *)(iVar3 + 0x18) + 2;
    uVar4 = rtw_set_ie(iVar6 + 0x54,0,7,param_1 + 0x4403,piVar1);
    uVar4 = rtw_set_ie(uVar4,1,8,param_1 + 0x43fb,piVar1);
    iVar6 = rtw_set_ie(uVar4,3,1,param_1 + 0x43f8,piVar1);
    if ((*(char *)(param_1 + 0x4771) == '\0') || (*(char *)(param_1 + 0x4508) != '\x02')) {
      local_123 = 0x4f25000;
      local_11f = 0x4a10;
      local_11d = 0x100;
      local_11b = 0x10;
      local_11a = 0x4410;
      local_118 = 0x100;
      local_116 = 1;
      local_115 = 0x3b10;
      local_113 = 0x100;
      local_111 = 1;
      local_110 = 0x4710;
      local_10e = 0x1000;
      if (*(char *)(param_1 + 0x448e) == '\0') {
        _rtw_memset(auStack_10c,0,0x10);
        _rtw_memcpy(auStack_10c,iVar7,6);
      }
      else {
        _rtw_memcpy(auStack_10c,param_1 + 0x448f,0x10);
      }
      local_fc = 0x2110;
      local_fa = 0x700;
      _rtw_memcpy(auStack_f8,"Realtek",7);
      local_f1 = 0x2310;
      local_ef = 0x600;
      _rtw_memcpy(auStack_ed,"8192CU",6);
      local_e7 = 0x2410;
      local_e5 = 0x100;
      local_e3 = 0x31;
      local_e2 = 0x4210;
      local_e0 = 0x600;
      _rtw_memcpy(auStack_de,"123456",6);
      local_d8 = 0x5410;
      local_d6 = 0x800;
      local_d4 = 0x800;
      local_d2 = 0x4f25000;
      local_ce = 0x500;
      local_cc = 0x1110;
      local_ca = *(ushort *)(param_1 + 0x4438) << 8 | *(ushort *)(param_1 + 0x4438) >> 8;
      _rtw_memcpy(auStack_c8,param_1 + 0x4418);
      uVar5 = (uint)*(ushort *)(param_1 + 0x4438);
      *(undefined2 *)((int)auStack_c8 + uVar5) = 0x810;
      *(undefined2 *)((int)auStack_c8 + uVar5 + 2) = 0x200;
      *(ushort *)((int)auStack_c8 + uVar5 + 4) =
           *(ushort *)(param_1 + 0x448c) << 8 | *(ushort *)(param_1 + 0x448c) >> 8;
      iVar6 = rtw_set_ie(iVar6,0xdd,uVar5 + 0x61,&local_123,piVar1);
      iVar7 = build_probe_resp_p2p_ie(param_1 + 0x40f8,iVar6);
      iVar6 = iVar6 + iVar7;
      *(int *)(iVar3 + 0x18) = iVar7 + *(int *)(iVar3 + 0x18);
    }
    else if ((*(int *)(param_1 + 0x684) != 0) && (*(int *)(param_1 + 0x6a4) != 0)) {
      _rtw_memcpy(iVar6,*(int *)(param_1 + 0x684),*(undefined4 *)(param_1 + 0x688));
      *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + *(int *)(param_1 + 0x688);
      iVar6 = iVar6 + *(int *)(param_1 + 0x688);
      _rtw_memcpy(iVar6,*(undefined4 *)(param_1 + 0x6a4),*(undefined4 *)(param_1 + 0x6a8));
      *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + *(int *)(param_1 + 0x6a8);
      iVar6 = iVar6 + *(int *)(param_1 + 0x6a8);
    }
    iVar6 = rtw_append_probe_resp_wfd_ie(param_1,iVar6);
    iVar6 = iVar6 + *(int *)(iVar3 + 0x18);
    *(int *)(iVar3 + 0x18) = iVar6;
    *(int *)(iVar3 + 0x1c) = iVar6;
    dump_mgntframe(param_1,iVar3);
  }
  return;
}
