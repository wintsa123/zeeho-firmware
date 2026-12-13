// 功能：功能未能确认；可见对 do_sys_poll、poll_select_set_timeout 的调用。
// 名称：sys_poll
// 地址：0xc049f7ec
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_poll(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int aiStack_28 [2];
  undefined4 auStack_20 [2];
  undefined4 uStack_18;

  if (param_3 < 0) {
    iVar1 = do_sys_poll(param_1,param_2,0);
    if (iVar1 == -4) {
      iVar1 = *(int *)(((uint)aiStack_28 & 0xffffe000) + 0xc);
      *(undefined4 *)(iVar1 + 0x1c8) = param_1;
      *(undefined4 *)(iVar1 + 0x1cc) = param_2;
      *(undefined4 *)(iVar1 + 0x1c0) = 0xc049f7b1;
      *(undefined4 *)(iVar1 + 0x1d0) = 0;
      return -0x204;
    }
  }
  else {
    aiStack_28[0] = (param_3 % 1000) * 1000000;
    poll_select_set_timeout(auStack_20,aiStack_28[0],param_3 / 1000,param_3 / 1000 >> 0x1f);
    iVar1 = do_sys_poll(param_1,param_2,auStack_20);
    if (iVar1 == -4) {
      iVar1 = *(int *)(((uint)aiStack_28 & 0xffffe000) + 0xc);
      *(undefined4 *)(iVar1 + 0x1c8) = param_1;
      *(undefined4 *)(iVar1 + 0x1cc) = param_2;
      *(undefined4 *)(iVar1 + 0x1c0) = 0xc049f7b1;
      *(undefined4 *)(iVar1 + 0x1d4) = auStack_20[0];
      *(undefined4 *)(iVar1 + 0x1d8) = uStack_18;
      *(undefined4 *)(iVar1 + 0x1d0) = 1;
      return -0x204;
    }
  }
  return iVar1;
}
