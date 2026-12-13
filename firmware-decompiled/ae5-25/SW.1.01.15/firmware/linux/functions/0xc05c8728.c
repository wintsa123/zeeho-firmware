// 功能：功能未能确认；可见对 destroy_async_constprop_0、__wake_up 的调用。
// 名称：usbdev_remove
// 地址：0xc05c8728
// 组件：Linux
// 反编译器：Ghidra 12.2

void usbdev_remove(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int aiStack_98 [33];

  while (param_1 + 0x264 != *(int *)(param_1 + 0x264)) {
    piVar3 = *(int **)(param_1 + 0x264);
    destroy_async_constprop_0(piVar3 + 4);
    __wake_up(piVar3 + 10,3,0);
    iVar1 = *piVar3;
    piVar2 = (int *)piVar3[1];
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *piVar3 = (int)piVar3;
    piVar3[1] = (int)piVar3;
    if (piVar3[0xc] != 0) {
      __memzero(aiStack_98,0x80);
      aiStack_98[0] = piVar3[0xc];
      aiStack_98[3] = piVar3[0xf];
      aiStack_98[1] = 0x20;
      aiStack_98[2] = 0xfffffffc;
      kill_pid_info_as_cred(aiStack_98[0],aiStack_98,piVar3[0xd],piVar3[0xe],piVar3[0x11]);
    }
  }
  return;
}
