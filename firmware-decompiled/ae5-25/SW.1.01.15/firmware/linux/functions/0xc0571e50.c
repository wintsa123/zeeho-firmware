// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckOS_ReleaseMutex 的调用。
// 名称：gckKERNEL_DestroyShBuffer
// 地址：0xc0571e50
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckKERNEL_DestroyShBuffer(int param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int aiStack_24 [2];

  aiStack_24[0] = 0;
  if (param_2 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),
                               *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x84),0xffffffff);
    if (-1 < iVar1) {
      puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x30) + 0x80);
      uVar4 = *puVar3;
      gckOS_AcquireMutex(uVar4,puVar3[2],0xffffffff);
      if ((uint)puVar3[3] < param_2) {
        gckOS_ReleaseMutex(uVar4,puVar3[2]);
      }
      else {
        puVar2 = *(uint **)(puVar3[1] + (param_2 - 1) * 4);
        gckOS_ReleaseMutex(uVar4,puVar3[2]);
        if (puVar2 != (uint *)0x0) {
          gckOS_AtomDecrement(*(undefined4 *)(param_1 + 4),puVar2[1],aiStack_24);
          if (aiStack_24[0] == 1) {
            uVar5 = *puVar2;
            puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x30) + 0x80);
            uVar4 = *puVar3;
            gckOS_AcquireMutex(uVar4,puVar3[2],0xffffffff);
            if ((uVar5 != 0) && (uVar5 <= (uint)puVar3[3])) {
              *(undefined4 *)(puVar3[1] + (uVar5 - 1) * 4) = 0;
              iVar1 = puVar3[5];
              puVar3[5] = iVar1 + 1;
              if (iVar1 == 0) {
                puVar3[4] = uVar5 - 1;
              }
            }
            gckOS_ReleaseMutex(uVar4,puVar3[2]);
            gckOS_AtomDestroy(*(undefined4 *)(param_1 + 4),puVar2[1]);
            if (puVar2[3] != 0) {
              gckOS_Free(*(undefined4 *)(param_1 + 4));
              puVar2[3] = 0;
            }
            gckOS_Free(*(undefined4 *)(param_1 + 4),puVar2);
          }
          gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),
                             *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x84));
          return 0;
        }
      }
      gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),
                         *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x84));
      return -0x13;
    }
  }
  return iVar1;
}
