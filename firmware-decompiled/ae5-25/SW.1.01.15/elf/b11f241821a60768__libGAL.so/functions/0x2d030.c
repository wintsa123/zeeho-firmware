// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_00055548、LAB_0002d08a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002d030
// 地址：0x2d030
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0002d030(int param_1,int **param_2,int param_3,int *param_4,int param_5,int *param_6)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int **__dest;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int *local_21b0;
  int *local_21ac;
  int *local_21a8;
  int *piStack_21a4;
  int *local_21a0 [4];
  undefined1 auStack_2190 [540];
  int *local_1f74 [6];
  undefined4 local_1f5c;
  undefined4 uStack_1f58;
  undefined4 local_1f54;
  undefined2 local_1f4c;
  undefined4 local_1f48;
  int *local_1f0c;
  int *piStack_1f08;
  int *piStack_1f04;
  int *piStack_1f00;
  undefined4 uStack_b98;
  undefined1 auStack_b90 [520];
  int *local_988;
  int *piStack_984;
  int *piStack_980;
  int *piStack_97c;

  DAT_00055548 = DAT_00055548 + 1;
  if (param_1 == 0) {
    iVar2 = gcoOS_GetTLS(local_21a0);
    if (iVar2 < 0) goto LAB_0002d08a;
    iVar2 = *local_21a0[0];
    if (iVar2 == 2) {
      iVar2 = gcoHAL_QuerySeparated2D(0);
      if (iVar2 != 1) {
        iVar2 = *local_21a0[0];
        goto LAB_0002d1d2;
      }
      iVar2 = FUN_0001f6e0(0);
      if (iVar2 != 1) {
        iVar2 = *local_21a0[0];
        goto LAB_0002d1d2;
      }
      param_1 = local_21a0[0][3];
      if (param_1 == 0) {
        iVar2 = FUN_0002700c(DAT_0005549c,1,local_21a0[0] + 3);
        if (iVar2 < 0) goto LAB_0002d08a;
        DAT_00055548 = DAT_00055548 + 1;
        param_1 = local_21a0[0][3];
      }
    }
    else {
LAB_0002d1d2:
      if (iVar2 == 4) {
        iVar2 = -1;
        goto LAB_0002d08a;
      }
      if (local_21a0[0][2] == 0) {
        iVar2 = FUN_0002700c(DAT_0005549c,1,local_21a0[0] + 2);
        if ((iVar2 < 0) ||
           ((*local_21a0[0] != 2 &&
            ((iVar2 = FUN_00029c94(local_21a0[0][2],0,0), iVar2 < 0 ||
             (iVar2 = FUN_00026b2c(local_21a0[0][2],1), iVar2 < 0)))))) goto LAB_0002d08a;
        DAT_00055548 = DAT_00055548 + 1;
      }
      param_1 = local_21a0[0][1];
      if (param_1 == 0) {
        param_1 = local_21a0[0][2];
        local_21a0[0][1] = param_1;
      }
    }
    DAT_00055548 = DAT_00055548 + 1;
  }
  if (*(int *)(param_1 + 0x868) != 0) {
    piVar8 = *param_2;
    local_21b0 = (int *)0x0;
    FUN_0002a674(*(undefined1 *)(param_2 + (int)piVar8 * 0xb0 + 0x95),
                 *(undefined1 *)((int)param_2 + (int)piVar8 * 0x2c0 + 0x255),
                 param_2[(int)piVar8 * 0xb0 + 0x91],&local_21b0,0,0);
    if ((local_21b0 != (int *)0x0) && (param_2[(int)piVar8 * 0xb0 + 0x23] == param_2[0x5a3])) {
      __dest = local_21a0;
      iVar2 = gcoSURF_QueryFormat(param_2[(int)piVar8 * 0xb0 + 6]);
      if (iVar2 < 0) goto LAB_0002d08a;
      if (*(byte *)(local_21a0[0] + 4) < 8) {
        uVar7 = 1;
      }
      else {
        uVar7 = (uint)(*(byte *)(local_21a0[0] + 4) >> 3);
      }
      if (param_3 != 0) {
        iVar2 = 0;
        piVar3 = param_4;
        piVar5 = param_6;
LAB_0002d184:
        iVar4 = (int)param_2[0x5a3] +
                ((((piVar5[1] * (int)param_2[0x595] + *piVar5 * uVar7) -
                  (int)param_2[(int)piVar8 * 0xb0 + 0x23]) -
                 piVar3[1] * (int)param_2[(int)piVar8 * 0xb0 + 0x15]) - *piVar3 * uVar7);
        if (iVar4 < 0) {
          bVar1 = -0x40 < iVar4;
        }
        else if (iVar4 < 0x40) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        iVar2 = iVar2 + 1;
        piVar3 = piVar3 + 4;
        piVar5 = piVar5 + 4;
        if (!bVar1) goto code_r0x0002d17e;
        piVar3 = param_2[(int)piVar8 * 0xb0 + 0xc];
        piVar5 = param_2[(int)piVar8 * 0xb0 + 0xd];
LAB_0002d31e:
        local_21ac = (int *)0x0;
        local_21b0 = (int *)0x0;
        local_21a8 = piVar3;
        piStack_21a4 = piVar5;
        if (*(int *)(param_1 + 0x894) == 0) {
LAB_0002d35c:
          iVar2 = FUN_00028238(param_1,piVar3,piVar5,param_2[(int)piVar8 * 0xb0 + 6],
                               param_2[(int)piVar8 * 0xb0 + 0x7c],param_1 + 0x894);
          if (iVar2 < 0) goto LAB_0002d08a;
          memset(*(void **)(*(int *)(param_1 + 0x894) + 0x88),0,
                 *(size_t *)(*(int *)(param_1 + 0x894) + 0x98));
          iVar2 = *(int *)(param_1 + 0x894);
          iVar2 = gcoOS_CacheFlush(0,*(undefined4 *)(iVar2 + 0xa0),*(undefined4 *)(iVar2 + 0x88),
                                   *(undefined4 *)(iVar2 + 0x98));
          if (iVar2 < 0) goto LAB_0002d08a;
        }
        else if (*(uint *)(*(int *)(param_1 + 0x894) + 0x98) < uVar7 * (int)piVar5 * (int)piVar3) {
          iVar2 = FUN_000284b8(param_1);
          if (iVar2 < 0) goto LAB_0002d08a;
          *(undefined4 *)(param_1 + 0x894) = 0;
          goto LAB_0002d35c;
        }
        memcpy(__dest,param_2,0x2178);
        memcpy(auStack_b90,*(void **)(param_1 + 0x894),0x1f8);
        local_1f48 = 0;
        local_1f5c = 0;
        uStack_1f58 = 0;
        local_1f54 = 0;
        uStack_b98 = 1;
        local_1f4c = 0xcccc;
        memcpy(auStack_2190,param_2 + (int)piVar8 * 0xb0 + 4,0x1f8);
        if (param_3 == 0) {
          local_1f74[0] = param_2[(int)piVar8 * 0xb0 + 0x8b];
          local_1f74[1] = param_2[(int)piVar8 * 0xb0 + 0x8c];
          local_1f74[2] = param_2[(int)piVar8 * 0xb0 + 0x8d];
          local_1f74[3] = param_2[(int)piVar8 * 0xb0 + 0x8e];
          local_988 = local_21b0;
          piStack_984 = local_21ac;
          piStack_980 = local_21a8;
          piStack_97c = piStack_21a4;
          local_1f0c = local_21b0;
          piStack_1f08 = local_21ac;
          piStack_1f04 = local_21a8;
          piStack_1f00 = piStack_21a4;
          iVar2 = FUN_0002b858(param_1,__dest,2,0);
          if (iVar2 < 0) goto LAB_0002d08a;
          gcoHAL_Commit(0);
          memcpy(__dest,param_2,0x2178);
          piVar6 = *param_2;
          memcpy(auStack_2190 + (int)piVar6 * 0x2c0,*(void **)(param_1 + 0x894),0x1f8);
          piVar5 = piStack_21a4;
          piVar3 = local_21a8;
          piVar8 = local_21ac;
          local_1f74[(int)piVar6 * 0xb0] = local_21b0;
          local_1f74[(int)piVar6 * 0xb0 + 1] = piVar8;
          local_1f74[(int)piVar6 * 0xb0 + 2] = piVar3;
          local_1f74[(int)piVar6 * 0xb0 + 3] = piVar5;
        }
        else {
          local_988 = local_21b0;
          piStack_984 = local_21ac;
          piStack_980 = local_21a8;
          piStack_97c = piStack_21a4;
          local_1f0c = local_21b0;
          piStack_1f08 = local_21ac;
          piStack_1f04 = local_21a8;
          piStack_1f00 = piStack_21a4;
          local_1f74[0] = local_21b0;
          local_1f74[1] = local_21ac;
          local_1f74[2] = local_21a8;
          local_1f74[3] = piStack_21a4;
          iVar2 = FUN_0002b858(param_1,__dest,2,0);
          if (iVar2 < 0) goto LAB_0002d08a;
          gcoHAL_Commit(0,0);
          memcpy(__dest,param_2,0x2178);
          memcpy(auStack_2190 + (int)*param_2 * 0x2c0,*(void **)(param_1 + 0x894),0x1f8);
        }
        goto LAB_0002d07c;
      }
      if (param_5 != 0) {
        iVar2 = 0;
        piVar3 = param_6;
        do {
          iVar4 = (int)param_2[0x5a3] +
                  piVar3[1] * (int)param_2[0x595] + *piVar3 * uVar7 +
                  ((-((int)param_2[(int)piVar8 * 0xb0 + 0x15] *
                     (int)param_2[(int)piVar8 * 0xb0 + 0x8c]) -
                   (int)param_2[(int)piVar8 * 0xb0 + 0x23]) -
                  uVar7 * (int)param_2[(int)piVar8 * 0xb0 + 0x8b]);
          if (iVar4 < 0) {
            bVar1 = -0x40 < iVar4;
          }
          else if (iVar4 < 0x40) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
          iVar2 = iVar2 + 1;
          piVar3 = piVar3 + 4;
          if (bVar1) {
            piVar3 = (int *)((int)param_2[(int)piVar8 * 0xb0 + 0x8d] -
                            (int)param_2[(int)piVar8 * 0xb0 + 0x8b]);
            piVar5 = (int *)((int)param_2[(int)piVar8 * 0xb0 + 0x8e] -
                            (int)param_2[(int)piVar8 * 0xb0 + 0x8c]);
            goto LAB_0002d31e;
          }
        } while (param_5 != iVar2);
      }
    }
  }
LAB_0002d064:
  __dest = param_2;
LAB_0002d07c:
  iVar2 = FUN_0002b858(param_1,__dest,2,param_3,param_4,param_5,param_6);
LAB_0002d08a:
  gcoOS_DebugStatus2Name(iVar2);
  DAT_00055548 = DAT_00055548 + 1;
  return iVar2;
code_r0x0002d17e:
  if (param_3 == iVar2) goto LAB_0002d064;
  goto LAB_0002d184;
}
