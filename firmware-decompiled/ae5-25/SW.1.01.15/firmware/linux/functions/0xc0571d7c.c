// 功能：功能未能确认；可见对 gckOS_Allocate、gckKERNEL_AllocateIntegerId 的调用。
// 名称：gckKERNEL_CreateShBuffer
// 地址：0xc0571d7c
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckKERNEL_CreateShBuffer(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint *puStack_1c;

  iVar3 = -1;
  puStack_1c = (uint *)0x0;
  if (param_2 != 0) {
    if (param_2 < 0x401) {
      iVar3 = gckOS_Allocate(*(undefined4 *)(param_1 + 4),0x10,&puStack_1c);
      if (-1 < iVar3) {
        *puStack_1c = 0;
        puStack_1c[1] = 0;
        puStack_1c[2] = param_2;
        puStack_1c[3] = 0;
        iVar3 = gckKERNEL_AllocateIntegerId
                          (*(undefined4 *)(*(int *)(param_1 + 0x30) + 0x80),puStack_1c);
        if ((-1 < iVar3) &&
           (iVar3 = gckOS_AtomConstruct(*(undefined4 *)(param_1 + 4),puStack_1c + 1), -1 < iVar3)) {
          gckOS_AtomSet(*(undefined4 *)(param_1 + 4),puStack_1c[1],1);
          *param_3 = *puStack_1c;
          return 0;
        }
      }
      if (puStack_1c != (uint *)0x0) {
        uVar2 = *puStack_1c;
        if (uVar2 != 0) {
          puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x30) + 0x80);
          uVar5 = *puVar4;
          gckOS_AcquireMutex(uVar5,puVar4[2],0xffffffff);
          if (uVar2 <= (uint)puVar4[3]) {
            *(undefined4 *)(puVar4[1] + (uVar2 - 1) * 4) = 0;
            iVar1 = puVar4[5];
            puVar4[5] = iVar1 + 1;
            if (iVar1 == 0) {
              puVar4[4] = uVar2 - 1;
            }
          }
          gckOS_ReleaseMutex(uVar5,puVar4[2]);
        }
        gckOS_Free(*(undefined4 *)(param_1 + 4),puStack_1c);
        return iVar3;
      }
    }
    else {
      iVar3 = -0x10;
    }
  }
  return iVar3;
}
