// 功能：实现 dfb_wm_preconfigure_window：处理相关业务逻辑；调用 fusion_shcalloc、direct_messages_warn、of、fusion_shfree，使用字符串 "dfb_wm_preconfigure_window"，并访问全局量 DAT_000c0f20，根据条件分支处理。
// 名称：dfb_wm_preconfigure_window
// 地址：0x5fff0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_wm_preconfigure_window(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = DAT_000c0f20;
  if (*(int *)(DAT_000c0f24 + 0x154) == 0) {
    *(undefined4 *)(param_2 + 0x188) = 0;
    iVar1 = (**(code **)(*(int *)(iVar1 + 0x10) + 0x54))
                      (param_1,*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(param_1 + 0xac),param_2
                       ,0);
  }
  else {
    iVar2 = fusion_shcalloc(*(undefined4 *)(DAT_000c0f24 + 0x15c),1,*(int *)(DAT_000c0f24 + 0x154));
    iVar1 = DAT_000c0f20;
    if (iVar2 == 0) {
      if (-1 < *direct_config << 0x1d) {
        direct_messages_warn
                  ("dfb_wm_preconfigure_window",&DAT_000a12dc,0x410,"out of (shared) memory");
      }
      iVar1 = 0x192fa3b2;
      direct_messages_warn("dfb_wm_preconfigure_window",&DAT_000a12dc,0x411,"out of memory");
    }
    else {
      uVar4 = *(undefined4 *)(param_1 + 0xac);
      *(int *)(param_2 + 0x188) = iVar2;
      iVar3 = (**(code **)(*(int *)(iVar1 + 0x10) + 0x54))
                        (param_1,*(undefined4 *)(iVar1 + 0x14),uVar4,param_2,iVar2);
      iVar1 = 0;
      if (iVar3 != 0) {
        fusion_shfree(*(undefined4 *)(DAT_000c0f24 + 0x15c),iVar2);
        *(undefined4 *)(param_2 + 0x188) = 0;
        return iVar3;
      }
    }
  }
  return iVar1;
}
