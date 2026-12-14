// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_uidiv、mmc_io_rw_extended，操作全局量 LAB_00019222、LAB_0001928a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00019124
// 地址：0x19124
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int FUN_00019124(int *param_1,undefined4 param_2,int param_3,int param_4,int param_5,uint param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;

  if ((param_1 == (int *)0x0) || (uVar4 = param_1[0x51], 7 < uVar4)) {
    return -0x16;
  }
  piVar6 = (int *)*param_1;
  if ((int)((uint)*(byte *)(piVar6 + 0xba) << 0x1f) < 0) {
    uVar8 = piVar6[0x54] & 2;
    uVar5 = *(uint *)(*piVar6 + 0x18c);
    if (uVar8 == 0) {
      uVar1 = param_1[0x54];
    }
    else {
      uVar1 = param_1[0x55];
    }
    if (uVar5 <= uVar1) {
      uVar1 = uVar5;
    }
    uVar3 = piVar6[0x54] & 0x100;
    if (uVar3 == 0) {
      if (0x1ff < uVar1) {
        uVar1 = 0x200;
      }
    }
    else if (0x1fe < uVar1) {
      uVar1 = 0x1ff;
    }
    if (uVar1 < param_6) {
      uVar9 = *(uint *)(*piVar6 + 400);
      uVar1 = param_1[0x55];
      if (0x1fe < uVar9) {
        uVar9 = 0x1ff;
      }
      if (param_6 < uVar1) goto LAB_00019222;
      iVar2 = param_5;
      while( true ) {
        uVar8 = __aeabi_uidiv(param_6,uVar1);
        uVar5 = uVar9;
        if (uVar8 <= uVar9) {
          uVar5 = uVar8;
        }
        iVar7 = uVar1 * uVar5;
        param_6 = param_6 - iVar7;
        param_5 = iVar2 + iVar7;
        iVar2 = mmc_io_rw_extended(piVar6,param_2,uVar4,param_3,param_4,iVar2,uVar5,uVar1);
        if (iVar2 != 0) {
          return iVar2;
        }
        if (param_4 != 0) {
          param_3 = param_3 + iVar7;
        }
        uVar1 = param_1[0x55];
        if (param_6 < uVar1) break;
        piVar6 = (int *)*param_1;
        uVar4 = param_1[0x51];
        iVar2 = param_5;
      }
    }
  }
  if (param_6 == 0) {
    return 0;
  }
  piVar6 = (int *)*param_1;
  uVar4 = param_1[0x51];
  uVar5 = *(uint *)(*piVar6 + 0x18c);
  uVar8 = piVar6[0x54] & 2;
  uVar3 = piVar6[0x54] & 0x100;
LAB_00019222:
  if (uVar8 == 0) goto LAB_0001928a;
LAB_0001922c:
  if ((uint)param_1[0x55] <= uVar5) {
    uVar5 = param_1[0x55];
  }
  if (uVar3 != 0) goto LAB_00019298;
  do {
    if (0x1ff < uVar5) {
      uVar5 = 0x200;
    }
    while( true ) {
      if (param_6 <= uVar5) {
        uVar5 = param_6;
      }
      iVar2 = mmc_io_rw_extended(piVar6,param_2,uVar4,param_3,param_4,param_5,0,uVar5);
      if (iVar2 != 0) {
        return iVar2;
      }
      param_6 = param_6 - uVar5;
      param_5 = param_5 + uVar5;
      if (param_4 != 0) {
        param_3 = param_3 + uVar5;
      }
      if (param_6 == 0) {
        return 0;
      }
      piVar6 = (int *)*param_1;
      uVar4 = param_1[0x51];
      uVar5 = *(uint *)(*piVar6 + 0x18c);
      uVar3 = piVar6[0x54] & 0x100;
      if ((piVar6[0x54] & 2U) != 0) goto LAB_0001922c;
LAB_0001928a:
      if ((uint)param_1[0x54] <= uVar5) {
        uVar5 = param_1[0x54];
      }
      if (uVar3 == 0) break;
LAB_00019298:
      if (0x1fe < uVar5) {
        uVar5 = 0x1ff;
      }
    }
  } while( true );
}
