// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_00055548、LAB_0002c680，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002c62c
// 地址：0x2c62c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

uint FUN_0002c62c(int param_1,undefined4 param_2,ushort *param_3,uint param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  int *local_2c [2];

  uVar5 = 0;
  DAT_00055548 = DAT_00055548 + 1;
  if (param_1 == 0) {
    uVar5 = gcoOS_GetTLS(local_2c);
    if ((int)uVar5 < 0) goto LAB_0002c680;
    iVar4 = *local_2c[0];
    if (iVar4 == 2) {
      iVar4 = gcoHAL_QuerySeparated2D(0);
      if (iVar4 != 1) {
        iVar4 = *local_2c[0];
        goto LAB_0002c7f8;
      }
      iVar4 = FUN_0001f6e0(0);
      if (iVar4 != 1) {
        iVar4 = *local_2c[0];
        goto LAB_0002c7f8;
      }
      param_1 = local_2c[0][3];
      if (param_1 == 0) {
        uVar5 = FUN_0002700c(DAT_0005549c,1,local_2c[0] + 3);
        if ((int)uVar5 < 0) goto LAB_0002c680;
        DAT_00055548 = DAT_00055548 + 1;
        param_1 = local_2c[0][3];
      }
    }
    else {
LAB_0002c7f8:
      if (iVar4 == 4) {
        uVar5 = 0xffffffff;
        goto LAB_0002c680;
      }
      if (local_2c[0][2] == 0) {
        uVar5 = FUN_0002700c(DAT_0005549c,1,local_2c[0] + 2);
        if (((int)uVar5 < 0) ||
           ((*local_2c[0] != 2 &&
            ((uVar5 = FUN_00029c94(local_2c[0][2],0,0), (int)uVar5 < 0 ||
             (uVar5 = FUN_00026b2c(local_2c[0][2],1), (int)uVar5 < 0)))))) goto LAB_0002c680;
        DAT_00055548 = DAT_00055548 + 1;
      }
      param_1 = local_2c[0][1];
      if (param_1 == 0) {
        param_1 = local_2c[0][2];
        local_2c[0][1] = param_1;
      }
    }
    DAT_00055548 = DAT_00055548 + 1;
  }
  if (*(int *)(param_1 + 0x844) == 0) {
    if (((-1 < *(int *)param_3) && (iVar4 = *(int *)(param_3 + 2), -1 < iVar4)) &&
       (iVar3 = *(int *)(param_3 + 4), *(int *)param_3 < iVar3)) {
      iVar2 = *(int *)(param_3 + 6);
      bVar7 = SBORROW4(iVar3,0xffff);
      iVar1 = iVar3 + -0xffff;
      if (iVar3 < 0x10000) {
        bVar7 = SBORROW4(iVar4,iVar2);
        iVar1 = iVar4 - iVar2;
      }
      if (iVar2 < 0x10000 && iVar1 < 0 != bVar7) {
        if ((*(int *)(param_1 + 0x7ec) == 0) || (*(int *)(param_1 + 0x7f4) != 0)) {
          uVar5 = 0xfffffff3;
          goto LAB_0002c680;
        }
        *(undefined4 *)(param_1 + 0x834) = 0;
        *(undefined4 *)(param_1 + 0x83c) = 0;
        iVar4 = FUN_0002a714(param_1,param_2,2);
        if (iVar4 == 0) {
          uVar6 = param_4 + 0x17 >> 2 & 0x3ffffffe;
          *(undefined4 *)(param_1 + 0x838) = 0;
        }
        else {
          uVar6 = param_4 + 0x17 >> 2 & 0x3ffffffe;
          *(uint *)(param_1 + 0x838) = iVar4 + uVar6;
        }
        while (*(int *)(param_1 + 0x834) == 0) {
          if (*(int *)(param_1 + 0x838) != 0) {
            uVar5 = gcoBUFFER_Reserve(*(undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0x838) << 2
                                      ,1,1,local_2c);
            if ((int)uVar5 < 0) break;
            iVar4 = local_2c[0][0x12];
            *(undefined4 *)(param_1 + 0x83c) = *(undefined4 *)(param_1 + 0x838);
            *(undefined4 *)(param_1 + 0x838) = 0;
            *(int *)(param_1 + 0x834) = iVar4;
            local_2c[0][6] = 1;
          }
          uVar5 = FUN_0002a9d4(param_1,param_2,2,0);
          if ((int)uVar5 < 0) break;
          iVar4 = *(int *)(param_1 + 0x834);
          if (iVar4 != 0) {
            iVar3 = *(int *)(param_1 + 0x838);
            *(uint *)(iVar4 + iVar3 * 4) = (param_4 & 0x1ffc) << 0xe | 0x20000100;
            iVar4 = iVar4 + iVar3 * 4;
            *(uint *)(iVar4 + 8) = (uint)*param_3 | *(int *)(param_3 + 2) << 0x10;
            *(uint *)(iVar4 + 0xc) = (uint)param_3[4] | *(int *)(param_3 + 6) << 0x10;
            *param_5 = iVar4 + 0x10;
          }
          *(uint *)(param_1 + 0x838) = *(int *)(param_1 + 0x838) + uVar6;
          uVar5 = FUN_00029818(param_1,4,0);
          if ((((int)uVar5 < 0) || (uVar5 = FUN_00029818(param_1,4,0), (int)uVar5 < 0)) ||
             (uVar5 = FUN_0002411c(param_1), (int)uVar5 < 0)) break;
        }
        goto LAB_0002c674;
      }
    }
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = 0xfffffff3;
  }
LAB_0002c674:
  if ((*(int *)(param_1 + 0x7ec) != 0) && (*(int *)(param_1 + 0x7f4) == 0)) {
    FUN_0002a628(param_1,uVar5 >> 0x1f);
  }
LAB_0002c680:
  gcoOS_DebugStatus2Name(uVar5);
  DAT_00055548 = DAT_00055548 + 1;
  return uVar5;
}
