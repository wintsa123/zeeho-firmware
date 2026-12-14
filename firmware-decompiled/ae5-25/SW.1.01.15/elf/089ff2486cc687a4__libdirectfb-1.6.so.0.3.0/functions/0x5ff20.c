// 功能：实现 dfb_wm_attach：处理相关业务逻辑；调用 fusion_reactor_attach_channel、dfb_windowstack_lock、dfb_wm_enum_windows、direct_messages_warn、dfb_windowstack_unlock，使用字符串 "dfb_wm_attach"，并访问全局量 DAT_000c0f24，根据条件分支处理。
// 名称：dfb_wm_attach
// 地址：0x5ff20
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
dfb_wm_attach(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 uStack_1c;

  if ((param_2 != 1) || (iVar3 = *(int *)(DAT_000c0f24 + 4), iVar3 == 0)) {
    uVar1 = fusion_reactor_attach_channel
                      (*(undefined4 *)(DAT_000c0f24 + 0x160),param_2,param_3,param_4,param_5);
    return uVar1;
  }
  local_20 = param_3;
  uStack_1c = param_4;
  dfb_windowstack_lock(iVar3);
  iVar2 = dfb_wm_enum_windows(iVar3,0x5f509,&local_20);
  if ((iVar2 != 0) && (-1 < *direct_config << 0x1d)) {
    direct_messages_warn("dfb_wm_attach",&DAT_000a12dc,0x24a,"could not enumerate windows");
  }
  uVar1 = fusion_reactor_attach_channel
                    (*(undefined4 *)(DAT_000c0f24 + 0x160),1,param_3,param_4,param_5);
  dfb_windowstack_unlock(iVar3);
  return uVar1;
}
