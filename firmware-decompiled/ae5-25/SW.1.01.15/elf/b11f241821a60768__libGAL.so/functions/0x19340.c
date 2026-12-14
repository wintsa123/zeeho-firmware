// 功能：实现 gcoBRUSH_CACHE_SetBrushLimit：设置、写入或发送数据；调用 gcoHAL_GetHardwareType、gcoHAL_SetHardwareType、gcoHAL_Call、FUN_00026adc、gcoOS_Free，操作全局量 DAT_000554f8、LAB_000193b0，根据条件分支处理，包含循环遍历。
// 名称：gcoBRUSH_CACHE_SetBrushLimit
// 地址：0x19340
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoBRUSH_CACHE_SetBrushLimit(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  int local_16c [9];
  int local_148;
  undefined4 uStack_144;
  undefined4 local_140;

  *(uint *)(param_1 + 4) = param_2;
  local_16c[0] = 0;
  DAT_000554f8 = DAT_000554f8 + 1;
  if (param_2 < *(uint *)(param_1 + 8)) {
    do {
      piVar3 = *(int **)(param_1 + 0x14);
      if (*piVar3 == 0) {
        *(int *)(param_1 + 0x14) = piVar3[1];
        piVar2 = (int *)piVar3[1];
        if (piVar2 == (int *)0x0) goto LAB_000193b0;
LAB_00019376:
        *piVar2 = *piVar3;
      }
      else {
        *(int *)(*piVar3 + 4) = piVar3[1];
        piVar2 = (int *)piVar3[1];
        if (piVar2 != (int *)0x0) goto LAB_00019376;
LAB_000193b0:
        *(int *)(param_1 + 0x18) = *piVar3;
      }
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
      if (piVar3[0x14] == 0) {
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
      }
      else {
        *(undefined4 *)(piVar3[0x14] + 0x14) = 0;
      }
      if ((piVar3[7] != 0) && (piVar3[4] != 0)) {
        gcoHAL_GetHardwareType(0,local_16c);
        bVar4 = piVar3[5] != local_16c[0];
        if (bVar4) {
          gcoHAL_SetHardwareType(0);
        }
        local_148 = piVar3[0x11];
        local_16c[1] = 0xe;
        uStack_144 = 0;
        local_140 = 6;
        iVar1 = gcoHAL_Call(0,local_16c + 1);
        if ((iVar1 < 0) || (iVar1 = FUN_00026adc(piVar3 + 2), iVar1 < 0)) {
          if (bVar4) {
            gcoHAL_SetHardwareType(0,local_16c[0]);
          }
          gcoOS_Free(0,piVar3);
          gcoOS_DebugStatus2Name(iVar1);
          DAT_000554f8 = DAT_000554f8 + 1;
          return iVar1;
        }
        if (bVar4) {
          gcoHAL_SetHardwareType(0,local_16c[0]);
        }
      }
      gcoOS_Free(0,piVar3);
    } while (*(uint *)(param_1 + 4) < *(uint *)(param_1 + 8));
  }
  DAT_000554f8 = DAT_000554f8 + 1;
  return 0;
}
