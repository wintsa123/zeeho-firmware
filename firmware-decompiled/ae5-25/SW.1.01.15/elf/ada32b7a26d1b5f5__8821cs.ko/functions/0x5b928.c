// 功能：构建 probe_resp_p2p_ie。
// 名称：build_probe_resp_p2p_ie
// 地址：0x5b928
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 build_probe_resp_p2p_ie(int *param_1,undefined4 param_2)

{
  byte bVar1;
  ushort uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  uint uVar10;
  undefined4 *local_148 [3];
  undefined4 local_13c;
  char *local_138;
  int local_134;
  undefined4 local_12c;
  char local_128 [16];
  undefined1 auStack_118 [244];

  local_13c = param_2;
  memset(local_128 + 4,0,0xfc);
  local_12c = 0;
  local_128[0] = 'P';
  local_128[1] = 0x6f;
  local_128[2] = 0x9a;
  local_128[3] = 9;
  local_128[4] = 2;
  local_128[6] = 0;
  local_128[5] = 2;
  local_128[7] = 0x27;
  if (param_1[0xb9] == 3) {
    local_128[8] = 9;
    if (param_1[0xbb] == 0xd) {
      local_128[8] = 0x49;
      iVar7 = 9;
    }
    else {
      iVar7 = 9;
    }
  }
  else if (param_1[0xb9] == 1) {
    if (*(char *)((int)param_1 + 0x38b) == '\0') {
      local_128[8] = 8;
      iVar7 = 9;
    }
    else {
      local_128[8] = 10;
      iVar7 = 9;
    }
  }
  else {
    iVar7 = 8;
  }
  local_128[iVar7] = '\b';
  local_128[iVar7 + 2] = '\0';
  local_128[iVar7 + 1] = '\x04';
  local_128[iVar7 + 4] = -1;
  local_128[iVar7 + 3] = -1;
  local_128[iVar7 + 6] = -1;
  local_128[iVar7 + 5] = -1;
  local_128[iVar7 + 7] = '\r';
  uVar2 = *(ushort *)(param_1 + 0xd0);
  local_128[iVar7 + 9] = (char)(uVar2 + 0x15 >> 8);
  local_128[iVar7 + 8] = (char)uVar2 + '\x15';
  _rtw_memcpy(local_128 + iVar7 + 10,param_1 + 0xbc,6);
  iVar5 = param_1[0xe5];
  auStack_118[iVar7] = (char)((uint)iVar5 >> 8);
  auStack_118[iVar7 + 1] = (char)iVar5;
  auStack_118[iVar7 + 2] = 0;
  auStack_118[iVar7 + 3] = 8;
  auStack_118[iVar7 + 4] = 0;
  auStack_118[iVar7 + 5] = 0x50;
  auStack_118[iVar7 + 6] = 0xf2;
  auStack_118[iVar7 + 7] = 4;
  auStack_118[iVar7 + 8] = 0;
  auStack_118[iVar7 + 9] = 5;
  auStack_118[iVar7 + 10] = 0;
  auStack_118[iVar7 + 0xb] = 0x10;
  auStack_118[iVar7 + 0xc] = 0x11;
  iVar5 = param_1[0xd0];
  auStack_118[iVar7 + 0xd] = (char)((uint)iVar5 >> 8);
  auStack_118[iVar7 + 0xe] = (char)iVar5;
  _rtw_memcpy(auStack_118 + iVar7 + 0xf,param_1 + 200);
  iVar7 = iVar7 + 0x1f + (uint)*(ushort *)(param_1 + 0xd0);
  if (param_1[0xb9] == 3) {
    iVar5 = *param_1;
    if (3 < rtw_drv_log_level) {
      local_148[0] = *(undefined4 **)(iVar5 + 0x46a4);
      printk("%s%sRTW: %s(%s)\n",&_LC0,&_LC0,"go_add_group_info_attr");
    }
    pcVar3 = (char *)dbg_rtw_zmalloc(0x100,1,"go_add_group_info_attr",0x34);
    local_138 = pcVar3;
    if (pcVar3 == (char *)0x0) {
      if (rtw_drv_log_level < 4) {
        iVar5 = 0;
      }
      else {
        printk("%s%sRTW: %s pdata_attr malloc failed\n",&_LC0,&_LC0,"go_add_group_info_attr");
        iVar5 = 0;
      }
    }
    else {
      *(int *)(((uint)local_148 & 0xffffe000) + 4) =
           *(int *)(((uint)local_148 & 0xffffe000) + 4) + 0x200;
      uVar10 = 0;
      piVar6 = (int *)*(int *)(iVar5 + 0x14e8);
      pcVar8 = pcVar3;
      local_134 = iVar7;
      while (iVar4 = rtw_end_of_queue_search(iVar5 + 0x14e8,piVar6), iVar7 = local_134, iVar4 == 0)
      {
        iVar7 = *piVar6;
        if (*(char *)(piVar6 + 0x3b) != '\0') {
          _rtw_memcpy(pcVar3 + 1,(int)piVar6 + 0xee,6);
          _rtw_memcpy(pcVar3 + 7,(int)piVar6 + -0xbc3,6);
          pcVar3[0xd] = *(char *)(piVar6 + 0x3d);
          pcVar3[0xe] = (char)((ushort)*(undefined2 *)((int)piVar6 + 0xf6) >> 8);
          pcVar3[0xf] = (char)*(undefined2 *)((int)piVar6 + 0xf6);
          _rtw_memcpy(pcVar3 + 0x10,piVar6 + 0x3e,8);
          bVar1 = *(byte *)(piVar6 + 0x40);
          pcVar3[0x18] = bVar1;
          pcVar9 = pcVar3 + 0x19;
          _rtw_memcpy(pcVar9,(int)piVar6 + 0x101,(uint)bVar1 << 3);
          pcVar3 = pcVar9 + (uint)*(byte *)(piVar6 + 0x40) * 8;
          if (*(short *)((int)piVar6 + 0x122) != 0) {
            pcVar9[(uint)*(byte *)(piVar6 + 0x40) * 8] = '\x10';
            pcVar3[1] = '\x11';
            pcVar3[2] = (char)((ushort)*(undefined2 *)((int)piVar6 + 0x122) >> 8);
            pcVar3[3] = (char)*(undefined2 *)((int)piVar6 + 0x122);
            _rtw_memcpy(pcVar3 + 4,piVar6 + 0x49,*(undefined2 *)((int)piVar6 + 0x122));
            pcVar3 = pcVar3 + 4 + *(ushort *)((int)piVar6 + 0x122);
          }
          *pcVar8 = (char)((int)pcVar3 - (int)pcVar8) + -1;
          uVar10 = uVar10 + ((int)pcVar3 - (int)pcVar8 & 0xffU) & 0xffff;
          pcVar8 = pcVar3;
        }
        piVar6 = (int *)iVar7;
      }
      __local_bh_enable_ip(0x5bc04,0x200);
      iVar5 = 0;
      if (uVar10 != 0) {
        iVar5 = rtw_set_p2p_attr_content(local_128 + iVar7,0xe,uVar10,local_138);
      }
      local_148[0] = (undefined4 *)0x86;
      dbg_rtw_mfree(local_138,0x100,1,"go_add_group_info_attr");
    }
    iVar7 = iVar7 + iVar5;
  }
  local_148[0] = &local_12c;
  rtw_set_ie(local_13c,0xdd,iVar7,local_128);
  return local_12c;
}
