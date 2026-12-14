// 功能：实现 dfb_window_unbind：清理、释放相关资源或注销对象；调用 dfb_windowstack_lock、dfb_windowstack_unlock、fusion_shfree、direct_messages_bug，使用字符串 "dfb_window_unbind"，根据条件分支处理，包含循环遍历。
// 名称：dfb_window_unbind
// 地址：0x5dac8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_window_unbind(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0x17c);
  iVar1 = dfb_windowstack_lock(iVar6);
  if (iVar1 == 0) {
    if ((*(int *)(param_1 + 0xb0) << 0x1c < 0) || ((*(uint *)(param_2 + 0xb0) & 8) != 0)) {
      dfb_windowstack_unlock(iVar6);
      return 0x192fa3bd;
    }
    if (*(int *)(param_2 + 0x1a0) != param_1) {
      dfb_windowstack_unlock(iVar6);
      return 0x192fa3ad;
    }
    iVar1 = *(int *)(param_1 + 0x19c);
    if (iVar1 != 0) {
      iVar4 = iVar1;
      do {
        if (*(int *)(iVar4 + 0xc) == param_2) {
          iVar5 = *(int *)(iVar4 + 4);
          iVar2 = *(int *)(iVar4 + 8);
          if (iVar5 == 0) {
            *(int *)(iVar1 + 8) = iVar2;
          }
          else {
            *(int *)(iVar5 + 8) = iVar2;
          }
          if (iVar4 == *(int *)(param_1 + 0x19c)) {
            *(int *)(param_1 + 0x19c) = iVar5;
          }
          else {
            *(int *)(iVar2 + 4) = iVar5;
          }
          uVar3 = *(undefined4 *)(iVar6 + 0xb0);
          *(undefined4 *)(iVar4 + 4) = 0;
          *(undefined4 *)(iVar4 + 8) = 0;
          *(undefined4 *)(param_2 + 0x1a0) = 0;
          fusion_shfree(uVar3);
          dfb_windowstack_unlock(iVar6);
          return 0;
        }
        iVar4 = *(int *)(iVar4 + 4);
      } while (iVar4 != 0);
    }
    if (-1 < *direct_config << 0x1c) {
      direct_messages_bug("dfb_window_unbind","windows.c",0x52e,"window not found");
    }
    dfb_windowstack_unlock(iVar6);
    uVar3 = 0x192fa3c6;
  }
  else {
    uVar3 = 0x192fa3be;
  }
  return uVar3;
}
