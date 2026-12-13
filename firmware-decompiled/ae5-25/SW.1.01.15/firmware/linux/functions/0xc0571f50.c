// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckOS_ReleaseMutex 的调用。
// 名称：gckKERNEL_MapShBuffer
// 地址：0xc0571f50
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckKERNEL_MapShBuffer(int param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;

  uStack_1c = 0;
  if (param_2 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),
                               *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x84),0xffffffff);
    if (-1 < iVar1) {
      puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x30) + 0x80);
      uVar3 = *puVar2;
      gckOS_AcquireMutex(uVar3,puVar2[2],0xffffffff);
      if ((uint)puVar2[3] < param_2) {
        gckOS_ReleaseMutex(uVar3,puVar2[2]);
      }
      else {
        iVar1 = *(int *)(puVar2[1] + (param_2 - 1) * 4);
        gckOS_ReleaseMutex(uVar3,puVar2[2]);
        if (iVar1 != 0) {
          gckOS_AtomIncrement(*(undefined4 *)(param_1 + 4),*(undefined4 *)(iVar1 + 4),&uStack_1c);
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
