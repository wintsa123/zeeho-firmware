// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000284b8、FUN_00026c70、gcoOS_Free、gcoSURF_Destroy、FUN_000280f8，操作全局量 DAT_00055540、LAB_00026fbe，根据条件分支处理，包含循环遍历。
// 名称：FUN_00026de4
// 地址：0x26de4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00026de4(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar6;
  int *piVar5;
  int iVar7;
  int iVar8;
  undefined4 local_160 [8];
  int local_140;

  DAT_00055540 = DAT_00055540 + 1;
  if (param_1[0x218] != 0) {
    iVar1 = FUN_000284b8();
    if (iVar1 < 0) goto LAB_00026fbe;
    param_1[0x218] = 0;
  }
  if (param_1[0x215] != 0) {
    iVar1 = FUN_000284b8(param_1);
    if (iVar1 < 0) goto LAB_00026fbe;
    param_1[0x215] = 0;
  }
  if (((param_1[7] == 0) || (param_1[0x1fa] == 0)) || (iVar1 = FUN_00026c70(param_1), -1 < iVar1)) {
    if (param_1[0x214] != 0) {
      iVar1 = FUN_000284b8(param_1);
      if (iVar1 < 0) goto LAB_00026fbe;
      param_1[0x214] = 0;
    }
    if (param_1[0x225] != 0) {
      iVar1 = FUN_000284b8(param_1);
      if (iVar1 < 0) goto LAB_00026fbe;
      param_1[0x225] = 0;
    }
    if ((param_1[0x213] == 0) || (iVar1 = gcoOS_Free(0), -1 < iVar1)) {
      if (param_1[0x220] != 0) {
        iVar1 = FUN_000284b8(param_1);
        if (iVar1 < 0) goto LAB_00026fbe;
        param_1[0x220] = 0;
      }
      if (param_1[0x203] != 0) {
        iVar1 = gcoSURF_Destroy();
        if (iVar1 < 0) goto LAB_00026fbe;
        param_1[0x203] = 0;
      }
      piVar5 = param_1 + 0x1ea;
      do {
        piVar6 = piVar5 + 1;
        iVar1 = *piVar5;
        if (iVar1 != 0) {
          iVar2 = iVar1;
          if (*(int *)(iVar1 + 0x78) != 0) {
            iVar2 = FUN_000280f8(iVar1 + 100,6);
            if (iVar2 < 0) goto LAB_00026fbe;
            iVar2 = *piVar5;
          }
          if (*(int *)(iVar1 + 0xa0) != 0) {
            iVar2 = FUN_00026adc(iVar2 + 100);
            if (iVar2 < 0) goto LAB_00026fbe;
            *(undefined4 *)(iVar1 + 0xa0) = 0;
            iVar2 = *piVar5;
          }
          iVar1 = gcoOS_Free(0,iVar2);
          *piVar5 = 0;
          if (iVar1 < 0) goto LAB_00026fbe;
        }
        piVar5 = piVar6;
      } while (piVar6 != param_1 + 0x1ed);
      if (param_1[5] != 0) {
        iVar1 = gcoBUFFER_Destroy();
        if (iVar1 < 0) goto LAB_00026fbe;
        param_1[5] = 0;
      }
      if (param_1[7] != 0) {
        iVar1 = FUN_00023a04();
        if (iVar1 < 0) goto LAB_00026fbe;
        param_1[7] = 0;
      }
      iVar2 = param_1[8];
      iVar1 = iVar2;
      if (iVar2 != 0) {
        while( true ) {
          iVar4 = *(int *)(iVar1 + 0x38);
          iVar8 = *(int *)(iVar1 + 0x18);
          iVar7 = *(int *)(iVar1 + 0x10);
          if (iVar2 == iVar4) {
            iVar4 = 0;
          }
          if ((((*(int *)(iVar1 + 0x28) != 0) && (iVar3 = gcoOS_FreeSharedMemory(0), iVar3 < 0)) ||
              ((iVar8 != 0 && (iVar8 = gcoOS_FreeSharedMemory(0,iVar8), iVar8 < 0)))) ||
             (((iVar7 != 0 && (iVar7 = gcoOS_FreeSharedMemory(0,iVar7), iVar7 < 0)) ||
              (iVar1 = gcoOS_FreeSharedMemory(0,iVar1), iVar1 < 0)))) goto LAB_00026fbe;
          param_1[8] = iVar4;
          if (iVar4 == 0) break;
          iVar1 = iVar4;
        }
      }
      if (param_1[2] != 0) {
        local_160[0] = 0x29;
        local_140 = param_1[2];
        iVar1 = gcoOS_DeviceControl(0,30000,local_160,0x140,local_160,0x140);
        if (iVar1 < 0) goto LAB_00026fbe;
        param_1[2] = 0;
      }
      if (param_1[0x107] != 0) {
        iVar1 = FUN_00026adc(param_1 + 0x107);
        if (iVar1 < 0) goto LAB_00026fbe;
        memset(param_1 + 0xee,0,0x1f8);
      }
      if (param_1[0x1fa] != 0) {
        iVar1 = gcoOS_DestroySignal(0);
        if (iVar1 < 0) goto LAB_00026fbe;
        param_1[0x1fa] = 0;
      }
      *param_1 = 0;
      gcoOS_Free(0,param_1);
    }
  }
LAB_00026fbe:
  DAT_00055540 = DAT_00055540 + 1;
  return 0;
}
