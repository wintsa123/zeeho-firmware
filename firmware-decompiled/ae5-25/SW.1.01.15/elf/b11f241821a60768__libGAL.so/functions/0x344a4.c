// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_00055558、LAB_00034544，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000344a4
// 地址：0x344a4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_000344a4(int param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5,
                undefined4 param_6,int *param_7,undefined4 param_8,undefined4 param_9,
                undefined4 param_10,undefined4 param_11)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;

  uVar4 = param_10;
  uVar3 = param_9;
  uVar2 = param_8;
  piVar1 = param_7;
  DAT_00055558 = DAT_00055558 + 1;
  if (param_1 == 0) {
    iVar5 = gcoOS_GetTLS(&local_40);
    if (iVar5 < 0) goto LAB_00034544;
    iVar5 = *local_40;
    if (iVar5 == 2) {
      iVar5 = gcoHAL_QuerySeparated2D(0);
      if (iVar5 != 1) {
        iVar5 = *local_40;
        goto LAB_00034594;
      }
      iVar5 = FUN_0001f6e0(0);
      if (iVar5 != 1) {
        iVar5 = *local_40;
        goto LAB_00034594;
      }
      param_1 = local_40[3];
      if (param_1 == 0) {
        iVar5 = FUN_0002700c(DAT_0005549c,1,local_40 + 3);
        if (iVar5 < 0) goto LAB_00034544;
        DAT_00055558 = DAT_00055558 + 1;
        param_1 = local_40[3];
      }
    }
    else {
LAB_00034594:
      if (iVar5 == 4) {
        iVar5 = -1;
        goto LAB_00034544;
      }
      if (local_40[2] == 0) {
        iVar5 = FUN_0002700c(DAT_0005549c,1,local_40 + 2);
        if ((iVar5 < 0) ||
           ((*local_40 != 2 &&
            ((iVar5 = FUN_00029c94(local_40[2],0,0), iVar5 < 0 ||
             (iVar5 = FUN_00026b2c(local_40[2],1), iVar5 < 0)))))) goto LAB_00034544;
        DAT_00055558 = DAT_00055558 + 1;
      }
      param_1 = local_40[1];
      if (param_1 == 0) {
        param_1 = local_40[2];
        local_40[1] = param_1;
      }
    }
    DAT_00055558 = DAT_00055558 + 1;
  }
  if (((*(int *)(param_1 + 0x1c8) == 0) && (*(int *)(param_1 + 0x7ec) != 0)) &&
     (*(int *)(param_1 + 0x7f4) == 0)) {
    uStack_3c = uVar2;
    local_38 = uVar3;
    uStack_34 = uVar4;
    local_40 = piVar1;
    if (((param_4 != 0) || (*(int *)(param_1 + 0xa8) == 0)) ||
       ((iVar5 = FUN_00032d54(param_11,1,&param_6), -1 < iVar5 &&
        (iVar5 = FUN_00032d54(param_11,1,&param_5), -1 < iVar5)))) {
      local_30 = param_6;
      local_2c = param_5;
      iVar5 = FUN_0002976c(param_1,0x1240,6,&local_40);
      if (-1 < iVar5) {
        iVar5 = FUN_00029818(param_1,0x123c,
                             (param_3 & 7) << 0x14 | (param_4 & 1) << 5 | (param_2 & 7) << 0x10 |
                             0xa0000da);
      }
    }
  }
  else {
    iVar5 = -0xd;
  }
LAB_00034544:
  gcoOS_DebugStatus2Name(iVar5);
  DAT_00055558 = DAT_00055558 + 1;
  return iVar5;
}
