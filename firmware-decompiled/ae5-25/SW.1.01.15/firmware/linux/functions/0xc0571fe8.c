// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckOS_ReleaseMutex 的调用。
// 名称：gckKERNEL_WriteShBuffer
// 地址：0xc0571fe8
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckKERNEL_WriteShBuffer(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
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
      puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x30) + 0x80);
      uVar4 = *puVar2;
      gckOS_AcquireMutex(uVar4,puVar2[2],0xffffffff,*(int *)(param_1 + 0x30),uVar5);
      if ((uint)puVar2[3] < param_2) {
        iVar1 = -0x13;
        gckOS_ReleaseMutex(uVar4,puVar2[2]);
      }
      else {
        iVar3 = *(int *)(puVar2[1] + (param_2 - 1) * 4);
        gckOS_ReleaseMutex(uVar4,puVar2[2]);
        if (iVar3 == 0) {
          iVar1 = -0x13;
        }
        else if ((*(uint *)(iVar3 + 8) < param_4) || (param_3 == 0 || param_4 == 0)) {
          iVar1 = -1;
        }
        else {
          iVar1 = *(int *)(iVar3 + 0xc);
          if (iVar1 == 0) {
            iVar1 = gckOS_Allocate(*(undefined4 *)(param_1 + 4),param_4,iVar3 + 0xc);
            if (iVar1 < 0) goto LAB_c0572076;
            iVar1 = *(int *)(iVar3 + 0xc);
          }
          iVar1 = gckOS_CopyFromUserData(*(undefined4 *)(param_1 + 4),iVar1,param_3,param_4);
          if (-1 < iVar1) {
            gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),
                               *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x84));
            return 0;
          }
        }
      }
LAB_c0572076:
      gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),
                         *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x84));
      return iVar1;
    }
  }
  return iVar1;
}
