// 功能：构建 probe_resp_wfd_ie。
// 名称：build_probe_resp_wfd_ie
// 地址：0x5ad5c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 build_probe_resp_wfd_ie(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_9c;
  undefined4 local_98;
  undefined1 local_94;
  undefined1 local_93;
  undefined1 local_92;
  undefined1 local_91;
  byte local_90;
  undefined1 local_8f;
  undefined1 local_8e;
  undefined1 local_8d;
  undefined1 local_8c;
  undefined1 local_8b;
  undefined1 local_8a;
  undefined1 local_89;
  undefined1 auStack_88 [6];
  undefined1 local_82;
  undefined1 local_81;
  undefined1 local_80;
  undefined1 local_7f;
  undefined1 local_7e;
  undefined1 local_7d;
  undefined1 local_7c;
  undefined1 local_7b;
  undefined1 local_7a;
  undefined1 local_79;
  undefined1 local_78;
  undefined1 local_77;
  undefined1 local_76;

  local_98 = 0;
  memset(&local_94,0,0x7c);
  local_9c = 0;
  iVar3 = *param_1;
  iVar4 = *(int *)(iVar3 + 0x43d8);
  iVar1 = hal_chk_wl_func(iVar3,2);
  if (iVar1 != 0) {
    local_98 = 0xa9a6f50;
    local_94 = 0;
    local_93 = 0;
    local_92 = 6;
    if ((char)param_1[0xe3] == '\x01') {
      if (param_1[0xb9] == 3) {
        if (*(char *)(*param_1 + 0x14f8) == '\0') {
          if (*(char *)((int)param_1 + 0x38d) == '\0') {
            local_90 = *(byte *)(iVar4 + 0x14) | 0x50;
          }
          else {
            local_90 = *(byte *)(iVar4 + 0x14) | 0xd0;
          }
        }
        else if (*(char *)((int)param_1 + 0x38d) == '\0') {
          local_90 = *(byte *)(iVar4 + 0x14) | 0x40;
        }
        else {
          local_90 = *(byte *)(iVar4 + 0x14) | 0xc0;
        }
      }
      else if (*(char *)((int)param_1 + 0x38d) == '\0') {
        local_90 = *(byte *)(iVar4 + 0x14) | 0x50;
      }
      else {
        local_90 = *(byte *)(iVar4 + 0x14) | 0xd0;
      }
    }
    else if (*(char *)((int)param_1 + 0x38d) == '\0') {
      local_90 = *(byte *)(iVar4 + 0x14) | 0x40;
    }
    else {
      local_90 = *(byte *)(iVar4 + 0x14) | 0xc0;
    }
    local_91 = 1;
    local_8f = (undefined1)((ushort)*(undefined2 *)(iVar4 + 4) >> 8);
    local_8e = (undefined1)*(undefined2 *)(iVar4 + 4);
    local_8d = 1;
    local_8c = 0x2c;
    local_8b = 1;
    local_8a = 0;
    local_89 = 6;
    if ((*(uint *)(iVar3 + 0x18) & 1) == 0) {
      _rtw_memset(auStack_88,0,6);
    }
    else {
      _rtw_memcpy(auStack_88,iVar3 + 0x94,6);
    }
    local_82 = 6;
    local_81 = 0;
    local_80 = 7;
    local_7f = 0;
    local_7e = 0;
    local_7d = 0;
    local_7c = 0;
    local_7b = 0;
    local_7a = 0;
    local_79 = 0;
    if (param_1[0xb9] == 3) {
      local_78 = 9;
      local_77 = 0;
      local_76 = 0;
      uVar2 = 0x23;
    }
    else {
      uVar2 = 0x20;
    }
    rtw_set_ie(param_2,0xdd,uVar2,&local_98,&local_9c);
  }
  return local_9c;
}
