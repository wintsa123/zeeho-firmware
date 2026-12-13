// 功能：构建 beacon_wfd_ie。
// 名称：build_beacon_wfd_ie
// 地址：0x5a526
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 build_beacon_wfd_ie(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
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

  local_98 = 0;
  memset(&local_94,0,0x7c);
  local_9c = 0;
  iVar3 = *param_1;
  iVar2 = *(int *)(iVar3 + 0x4370);
  iVar1 = hal_chk_wl_func(iVar3,2);
  if (iVar1 != 0) {
    local_98 = 0xa9a6f50;
    local_94 = 0;
    local_93 = 0;
    local_92 = 6;
    if (param_1[0xb9] == 3) {
      if (*(char *)(*param_1 + 0x14a0) == '\0') {
        local_90 = *(byte *)(iVar2 + 0x14) | 0x50;
      }
      else {
        local_90 = *(byte *)(iVar2 + 0x14) | 0x40;
      }
    }
    else {
      local_90 = *(byte *)(iVar2 + 0x14) | 0x50;
    }
    local_91 = 0;
    local_8f = (undefined1)((ushort)*(undefined2 *)(iVar2 + 4) >> 8);
    local_8e = (undefined1)*(undefined2 *)(iVar2 + 4);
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
    rtw_set_ie(param_2,0xdd,0x20,&local_98,&local_9c);
  }
  return local_9c;
}
