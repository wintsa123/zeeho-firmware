// 功能：实现 rtw_cfg80211_issue_p2p_provision_request：处理相关业务逻辑；调用 memset、printk、_rtw_memcpy、rtw_get_wps_ie、rtw_get_wps_attr_content，使用字符串 "%s%sRTW: [%s] In "，按多分支选择处理路径，读写参数对象字段。
// 名称：rtw_cfg80211_issue_p2p_provision_request
// 地址：0x816d2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

/* WARNING: Exceeded maximum restarts with more pending */

void rtw_cfg80211_issue_p2p_provision_request(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 local_285;
  undefined4 local_284;
  undefined1 local_27f;
  undefined1 local_27e;
  undefined1 local_27d;
  undefined4 local_27c;
  undefined2 local_276;
  undefined4 local_274;
  undefined1 auStack_270 [60];
  int local_234;
  undefined4 local_230;
  int local_22c;
  undefined2 local_226;
  undefined1 local_224;
  undefined1 local_223;
  undefined1 local_222;
  undefined1 local_221;
  undefined1 local_220;
  undefined1 auStack_21f [2];
  undefined1 local_21d;
  undefined1 local_21c;
  undefined1 local_21b;
  undefined1 auStack_21a [243];
  undefined4 local_127;
  undefined2 local_123;
  undefined2 local_121;
  undefined1 local_11f;
  undefined2 local_11e;
  undefined2 local_11c;
  ushort local_11a;
  undefined4 local_28;
  ushort local_22;

  local_22 = 0;
  local_28 = 0;
  local_127 = local_127 & 0xffff0000;
  memset((void *)((int)&local_127 + 2),0,0xfd);
  local_226 = 0;
  memset(&local_224,0,0xfd);
  local_22c = 0;
  local_230 = 0;
  local_234 = 0;
  local_274 = 0;
  memset(auStack_270,0,0x3c);
  local_276 = 0;
  local_27c = 0;
  local_27d = 4;
  local_27e = 9;
  local_27f = 1;
  local_284 = 0x99a6f50;
  local_285 = 7;
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: [%s] In\n",&_LC1,&_LC1,"rtw_cfg80211_issue_p2p_provision_request");
  }
  _rtw_memcpy(param_1 + 0x4166,param_2 + 4,6);
  iVar5 = param_1 + 0x4160;
  _rtw_memcpy(iVar5,param_2 + 4,6);
  *(undefined2 *)(param_1 + 0x4134) = 0x80;
  rtw_get_wps_ie(param_2 + 0x20,param_3 + -0x20,&local_127,&local_230);
  local_28 = 2;
  rtw_get_wps_attr_content(&local_127,local_230,0x1012,&local_22,&local_28);
  local_22 = local_22 << 8 | local_22 >> 8;
  switch(local_22) {
  case 0x817fa:
                    /* WARNING: This code block may not be properly labeled as switch case */
    *(undefined2 *)(param_1 + 0x4134) = 4;
  }
  iVar2 = rtw_get_p2p_ie(param_2 + 0x20,param_3 + -0x20,&local_226,&local_22c);
  if (iVar2 != 0) {
    local_234 = 0x40;
    rtw_get_p2p_attr_content(&local_226,local_22c,0xd,&local_274,&local_234);
    local_27c = 2;
    rtw_get_p2p_attr_content(&local_226,local_22c,2,&local_276,&local_27c);
  }
  _rtw_memset(&local_127,0,0xff);
  _rtw_memset(&local_226,0,0xff);
  local_22c = 0;
  iVar2 = alloc_mgtxmitframe(param_1 + 0x1038);
  if (iVar2 != 0) {
    update_mgntframe_attrib(param_1,iVar2 + 8);
    _rtw_memset(*(undefined4 *)(iVar2 + 0xd8),0,0x68);
    iVar4 = *(int *)(iVar2 + 0xd8);
    *(undefined2 *)(iVar4 + 0x28) = 0;
    _rtw_memcpy(iVar4 + 0x2c,iVar5,6);
    _rtw_memcpy(iVar4 + 0x32,param_1 + 0x4760,6);
    _rtw_memcpy(iVar4 + 0x38,iVar5,6);
    *(ushort *)(iVar4 + 0x3e) = *(ushort *)(iVar4 + 0x3e) & 0xf | *(short *)(param_1 + 0x6c4) << 4;
    *(short *)(param_1 + 0x6c4) = *(short *)(param_1 + 0x6c4) + 1;
    *(ushort *)(iVar4 + 0x28) = *(ushort *)(iVar4 + 0x28) & 0xff03 | 0xd0;
    puVar1 = (undefined4 *)(iVar2 + 0x18);
    *puVar1 = 0x18;
    uVar3 = rtw_set_fixed_ie(iVar4 + 0x40,1,&local_27d,puVar1);
    uVar3 = rtw_set_fixed_ie(uVar3,1,&local_27e,puVar1);
    uVar3 = rtw_set_fixed_ie(uVar3,4,&local_284,puVar1);
    uVar3 = rtw_set_fixed_ie(uVar3,1,&local_285,puVar1);
    uVar3 = rtw_set_fixed_ie(uVar3,1,&local_27f,puVar1);
    local_226 = 0x6f50;
    local_224 = 0x9a;
    local_223 = 9;
    local_222 = 2;
    local_220 = 0;
    local_221 = 2;
    _rtw_memcpy(auStack_21f,&local_276);
    local_21d = 0xd;
    local_21b = (undefined1)((uint)local_234 >> 8);
    local_21c = (undefined1)local_234;
    _rtw_memcpy(auStack_21a,&local_274);
    uVar3 = rtw_set_ie(uVar3,0xdd,local_234 + 0xc,&local_226,&local_22c);
    *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + local_22c;
    local_127 = 0x4f25000;
    local_123 = 0x4a10;
    local_121 = 0x100;
    local_11f = 0x10;
    local_11e = 0x810;
    local_11c = 0x200;
    local_11a = *(ushort *)(param_1 + 0x4134) << 8 | *(ushort *)(param_1 + 0x4134) >> 8;
    local_230 = 0xf;
    uVar3 = rtw_set_ie(uVar3,0xdd,0xf,&local_127,puVar1);
    iVar5 = build_provdisc_req_wfd_ie(param_1 + 0x4090,uVar3);
    iVar5 = iVar5 + *(int *)(iVar2 + 0x18);
    *(int *)(iVar2 + 0x18) = iVar5;
    *(int *)(iVar2 + 0x1c) = iVar5;
    iVar5 = dump_mgntframe_and_wait_ack(param_1,iVar2);
    if ((iVar5 != 1) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s, ack to\n",&_LC1,&_LC1,"rtw_cfg80211_issue_p2p_provision_request");
    }
  }
  return;
}
