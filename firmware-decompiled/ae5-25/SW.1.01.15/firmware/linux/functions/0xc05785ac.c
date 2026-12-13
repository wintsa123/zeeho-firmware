// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckOS_ReleaseMutex 的调用。
// 名称：gckEVENT_FreeProcess
// 地址：0xc05785ac
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gckEVENT_FreeProcess(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;

  iVar7 = param_1;
  do {
    if (*(int *)(iVar7 + 0x2c) != 0) {
      uVar1 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x1c),
                                 0xffffffff);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      puVar4 = *(undefined4 **)(iVar7 + 0x2c);
      *(undefined4 *)(iVar7 + 0x2c) = 0;
      *(undefined4 *)(iVar7 + 0x30) = 0;
      if (puVar4 == (undefined4 *)0x0) {
        uVar1 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x1c));
        if ((int)uVar1 < 0) goto LAB_c0578684;
      }
      else {
        puVar6 = (undefined4 *)0x0;
        puVar2 = (undefined4 *)0x0;
        do {
          while (puVar5 = (undefined4 *)*puVar4, puVar4[0x52] != param_2) {
            if (*(int *)(iVar7 + 0x2c) == 0) {
              *(undefined4 **)(iVar7 + 0x2c) = puVar4;
            }
            else {
              **(undefined4 **)(iVar7 + 0x30) = puVar4;
            }
            *(undefined4 **)(iVar7 + 0x30) = puVar4;
LAB_c05785f8:
            *puVar4 = 0;
            puVar4 = puVar5;
            if (puVar5 == (undefined4 *)0x0) goto LAB_c0578614;
          }
          if (puVar6 == (undefined4 *)0x0) {
            puVar2 = puVar4;
            puVar6 = puVar4;
            goto LAB_c05785f8;
          }
          *puVar2 = puVar4;
          *puVar4 = 0;
          puVar2 = puVar4;
          puVar4 = puVar5;
        } while (puVar5 != (undefined4 *)0x0);
LAB_c0578614:
        uVar1 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x1c));
        if ((int)uVar1 < 0) {
LAB_c0578684:
          gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x1c));
          return uVar1;
        }
        while (puVar4 = puVar6, puVar4 != (undefined4 *)0x0) {
          puVar6 = (undefined4 *)*puVar4;
          iVar3 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x3d4),
                                     0xffffffff);
          if (-1 < iVar3) {
            *puVar4 = *(undefined4 *)(param_1 + 0x3cc);
            *(undefined4 **)(param_1 + 0x3cc) = puVar4;
            *(int *)(param_1 + 0x3d0) = *(int *)(param_1 + 0x3d0) + 1;
            iVar3 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x3d4)
                                      );
            if (iVar3 < 0) {
              gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x3d4));
            }
          }
        }
      }
    }
    iVar7 = iVar7 + 0x20;
    if (param_1 + 0x3a0 == iVar7) {
      uVar1 = _TryToIdleGPU(param_1);
      return uVar1 & (int)uVar1 >> 0x1f;
    }
  } while( true );
}
