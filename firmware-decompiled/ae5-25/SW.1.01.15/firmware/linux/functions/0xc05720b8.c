// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckOS_ReleaseMutex 的调用。
// 名称：gckKERNEL_ReadShBuffer
// 地址：0xc05720b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckKERNEL_ReadShBuffer(int param_1,uint param_2,undefined4 param_3,uint param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;

  if (param_2 == 0) {
    iVar1 = -1;
  }
  else {
    uVar5 = param_4;
    iVar1 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),
                               *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x84),0xffffffff,
                               *(int *)(param_1 + 0x30),param_4);
    if (-1 < iVar1) {
      puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x30) + 0x80);
      uVar4 = *puVar3;
      gckOS_AcquireMutex(uVar4,puVar3[2],0xffffffff,*(int *)(param_1 + 0x30),uVar5);
      if ((uint)puVar3[3] < param_2) {
        iVar1 = -0x13;
        gckOS_ReleaseMutex(uVar4,puVar3[2]);
      }
      else {
        iVar2 = *(int *)(puVar3[1] + (param_2 - 1) * 4);
        gckOS_ReleaseMutex(uVar4,puVar3[2]);
        if (iVar2 == 0) {
          iVar1 = -0x13;
        }
        else if (*(int *)(iVar2 + 0xc) == 0) {
          iVar1 = 0xd;
          *param_5 = 0;
        }
        else {
          iVar1 = -1;
          if (param_4 != 0) {
            if (*(uint *)(iVar2 + 8) <= param_4) {
              param_4 = *(uint *)(iVar2 + 8);
            }
            iVar1 = gckOS_CopyToUserData
                              (*(undefined4 *)(param_1 + 4),*(int *)(iVar2 + 0xc),param_3,param_4);
            if (-1 < iVar1) {
              *param_5 = param_4;
              gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),
                                 *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x84));
              return 0;
            }
          }
        }
      }
      gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),
                         *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x84));
    }
  }
  return iVar1;
}
