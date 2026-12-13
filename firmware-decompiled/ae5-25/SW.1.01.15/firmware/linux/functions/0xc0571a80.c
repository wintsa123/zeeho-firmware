// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckOS_Allocate 的调用。
// 名称：gckKERNEL_AllocateIntegerId
// 地址：0xc0571a80
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckKERNEL_AllocateIntegerId(undefined4 *param_1,int param_2,uint *param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *apiStack_24 [2];

  uVar8 = *param_1;
  if (param_3 == (uint *)0x0) {
    iVar7 = -1;
  }
  else {
    gckOS_AcquireMutex(uVar8,param_1[2],0xffffffff);
    iVar6 = param_1[5];
    if (iVar6 == 0) {
      iVar7 = gckOS_Allocate(uVar8,(param_1[3] + 0x400) * 4,apiStack_24);
      if ((iVar7 < 0) || (iVar7 = gckOS_ZeroMemory(apiStack_24[0] + param_1[3],0x1000), iVar7 < 0))
      {
        gckOS_ReleaseMutex(uVar8,param_1[2]);
        return iVar7;
      }
      gckOS_MemCopy(apiStack_24[0],param_1[1],param_1[3] << 2);
      gckOS_Free(uVar8,param_1[1]);
      uVar4 = param_1[3];
      uVar5 = uVar4 + 0x400;
      param_1[4] = uVar4;
      iVar6 = param_1[5] + 0x400;
      param_1[3] = uVar5;
      param_1[5] = iVar6;
      param_1[1] = apiStack_24[0];
    }
    else {
      apiStack_24[0] = (int *)param_1[1];
      uVar5 = param_1[3];
      uVar4 = param_1[4];
    }
    apiStack_24[0][uVar4] = param_2;
    uVar2 = uVar4 + 1;
    *param_3 = uVar2;
    if ((iVar6 + -1 != 0) && (uVar3 = 0, uVar5 != 0)) {
      do {
        if (uVar2 < uVar5) {
          uVar4 = uVar2;
          piVar1 = apiStack_24[0] + uVar2;
        }
        else {
          uVar4 = 0;
          piVar1 = apiStack_24[0];
        }
        uVar3 = uVar3 + 1;
        uVar2 = uVar4 + 1;
      } while ((*piVar1 != 0) && (uVar3 != uVar5));
    }
    param_1[1] = apiStack_24[0];
    iVar7 = 0;
    param_1[4] = uVar4;
    param_1[3] = uVar5;
    param_1[5] = iVar6 + -1;
    gckOS_ReleaseMutex(uVar8,param_1[2]);
  }
  return iVar7;
}
