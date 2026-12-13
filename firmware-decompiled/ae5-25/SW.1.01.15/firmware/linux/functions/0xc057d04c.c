// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckOS_ReadRegisterEx 的调用。
// 名称：gckHARDWARE_SetFscaleValue
// 地址：0xc057d04c
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckHARDWARE_SetFscaleValue(int param_1,int param_2)

{
  int iVar1;
  undefined4 auStack_1c [2];

  if (param_2 - 1U < 0x40) {
    iVar1 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x88),
                               0xffffffff);
    if (-1 < iVar1) {
      *(int *)(param_1 + 0xd0) = param_2;
      if (*(int *)(param_1 + 0x94) == 0) {
        iVar1 = gckOS_ReadRegisterEx
                          (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                           *(int *)(param_1 + 0x7c) + 0x104,auStack_1c);
        if ((iVar1 < 0) ||
           (iVar1 = gckOS_WriteRegisterEx
                              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                               *(int *)(param_1 + 0x7c) + 0x104,0xbff), iVar1 < 0)) {
LAB_c057d0ec:
          gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x88));
          return iVar1;
        }
        iVar1 = gckOS_WriteRegisterEx
                          (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0,
                           param_2 << 2 | 0x200);
        if ((iVar1 < 0) ||
           ((iVar1 = gckOS_WriteRegisterEx
                               (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0,
                                param_2 << 2), iVar1 < 0 ||
            (iVar1 = gckOS_WriteRegisterEx
                               (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                *(int *)(param_1 + 0x7c) + 0x104,auStack_1c[0]), iVar1 < 0))))
        goto LAB_c057d0ec;
      }
      iVar1 = 0;
      gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x88));
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
