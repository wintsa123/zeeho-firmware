// 功能：功能未能确认；可见对 gckOS_GetPhysicalAddress、gckOS_WriteRegisterEx 的调用。
// 名称：gckHARDWARE_SetMMU
// 地址：0xc057f2b8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gckHARDWARE_SetMMU(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int aiStack_18 [2];

  if (*(int *)(param_1 + 0xb8) == 0) {
    if (param_2 == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = gckOS_GetPhysicalAddress(*(undefined4 *)(param_1 + 8),param_2,aiStack_18);
      if ((((-1 < (int)uVar1) &&
           (uVar1 = gckOS_WriteRegisterEx
                              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x400,
                               aiStack_18[0]), -1 < (int)uVar1)) &&
          (uVar1 = gckOS_WriteRegisterEx
                             (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x410,
                              aiStack_18[0]), -1 < (int)uVar1)) &&
         ((uVar1 = gckOS_WriteRegisterEx
                             (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x404,
                              aiStack_18[0]), -1 < (int)uVar1 &&
          (uVar1 = gckOS_WriteRegisterEx
                             (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x408,
                              aiStack_18[0]), -1 < (int)uVar1)))) {
        uVar1 = gckOS_WriteRegisterEx
                          (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x40c,
                           aiStack_18[0]);
        uVar1 = uVar1 & (int)uVar1 >> 0x1f;
      }
    }
  }
  else if (*(int *)(param_1 + 0xbc) == 1) {
    *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 0x610);
    *(int *)(*(int *)(param_1 + 0x614) + 4) = *(int *)(param_1 + 0x658) + 1;
    uVar1 = gckHARDWARE_Execute(param_1,*(undefined4 *)(param_1 + 0x608),
                                *(undefined4 *)(param_1 + 0x60c));
    if (-1 < (int)uVar1) {
      uVar1 = 0;
      gckLINKQUEUE_Enqueue
                (param_1 + 0xd8,*(int *)(param_1 + 0x608),
                 *(int *)(param_1 + 0x60c) + *(int *)(param_1 + 0x608),0,0);
      iVar3 = 1;
      do {
        uVar1 = uVar1 + iVar3;
        gckOS_Delay(*(undefined4 *)(param_1 + 8),iVar3);
        iVar3 = iVar3 << 1;
        uVar2 = gckOS_ReadRegisterEx
                          (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),4,aiStack_18)
        ;
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        if (*(uint *)(*(int *)(param_1 + 4) + 0xc0) <= uVar1) {
          gckHARDWARE_DumpGPUState(param_1);
          gckCOMMAND_DumpExecutingBuffer(*(undefined4 *)(*(int *)(param_1 + 4) + 0x10));
          return 0xffffffe5;
        }
      } while (-1 < aiStack_18[0] << 0x1f);
      uVar1 = gckOS_WriteRegisterEx
                        (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),0x18c,1);
      uVar1 = uVar1 & (int)uVar1 >> 0x1f;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
