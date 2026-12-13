// 功能：构建 provdisc_resp_wfd_ie。
// 名称：build_provdisc_resp_wfd_ie
// 地址：0x5b6c0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 build_provdisc_resp_wfd_ie(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_94;
  undefined4 local_90;
  undefined1 local_8c;
  undefined1 local_8b;
  undefined1 local_8a;
  undefined1 local_89;
  byte local_88;
  undefined1 local_87;
  undefined1 local_86;
  undefined1 local_85;
  undefined1 local_84;
  undefined1 local_83;
  undefined1 local_82;
  undefined1 local_81;
  undefined1 auStack_80 [6];
  undefined1 local_7a;
  undefined1 local_79;
  undefined1 local_78;
  undefined1 local_77;
  undefined1 local_76;
  undefined1 local_75;
  undefined1 local_74;
  undefined1 local_73;
  undefined1 local_72;
  undefined1 local_71;

  local_90 = 0;
  memset(&local_8c,0,0x7c);
  local_94 = 0;
  iVar2 = *param_1;
  iVar3 = *(int *)(iVar2 + 0x43d8);
  iVar1 = hal_chk_wl_func(iVar2,2);
  if (iVar1 != 0) {
    local_90 = 0xa9a6f50;
    local_8c = 0;
    local_8b = 0;
    local_8a = 6;
    local_88 = *(byte *)(iVar3 + 0x14) | 0x50;
    local_89 = 0;
    local_87 = (undefined1)((ushort)*(undefined2 *)(iVar3 + 4) >> 8);
    local_86 = (undefined1)*(undefined2 *)(iVar3 + 4);
    local_85 = 1;
    local_84 = 0x2c;
    local_83 = 1;
    local_82 = 0;
    local_81 = 6;
    if ((*(uint *)(iVar2 + 0x18) & 1) == 0) {
      _rtw_memset(auStack_80,0,6);
    }
    else {
      _rtw_memcpy(auStack_80,iVar2 + 0x94,6);
    }
    local_7a = 6;
    local_79 = 0;
    local_78 = 7;
    local_77 = 0;
    local_76 = 0;
    local_75 = 0;
    local_74 = 0;
    local_73 = 0;
    local_72 = 0;
    local_71 = 0;
    rtw_set_ie(param_2,0xdd,0x20,&local_90,&local_94);
  }
  return local_94;
}
