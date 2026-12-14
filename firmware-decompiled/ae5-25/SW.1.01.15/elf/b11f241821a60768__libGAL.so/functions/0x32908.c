// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_00055554、LAB_0003296e，根据条件分支处理，返回处理结果。
// 名称：FUN_00032908
// 地址：0x32908
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00032908(int param_1,uint *param_2)

{
  int iVar1;
  int *local_28;
  uint uStack_24;

  DAT_00055554 = DAT_00055554 + 1;
  if (param_1 == 0) {
    iVar1 = gcoOS_GetTLS(&local_28);
    if (iVar1 < 0) goto LAB_0003296e;
    iVar1 = *local_28;
    if (iVar1 == 2) {
      iVar1 = gcoHAL_QuerySeparated2D(0);
      if (iVar1 != 1) {
        iVar1 = *local_28;
        goto LAB_00032998;
      }
      iVar1 = FUN_0001f6e0(0);
      if (iVar1 != 1) {
        iVar1 = *local_28;
        goto LAB_00032998;
      }
      param_1 = local_28[3];
      if (param_1 == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_28 + 3);
        if (iVar1 < 0) goto LAB_0003296e;
        DAT_00055554 = DAT_00055554 + 1;
        param_1 = local_28[3];
      }
    }
    else {
LAB_00032998:
      if (iVar1 == 4) {
        iVar1 = -1;
        goto LAB_0003296e;
      }
      if (local_28[2] == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_28 + 2);
        if ((iVar1 < 0) ||
           ((*local_28 != 2 &&
            ((iVar1 = FUN_00029c94(local_28[2],0,0), iVar1 < 0 ||
             (iVar1 = FUN_00026b2c(local_28[2],1), iVar1 < 0)))))) goto LAB_0003296e;
        DAT_00055554 = DAT_00055554 + 1;
      }
      param_1 = local_28[1];
      if (param_1 == 0) {
        param_1 = local_28[2];
        local_28[1] = param_1;
      }
    }
    DAT_00055554 = DAT_00055554 + 1;
  }
  local_28 = (int *)(*param_2 & ~((int)*param_2 >> 0x1f) & 0x7fff |
                    (param_2[1] & ~((int)param_2[1] >> 0x1f) & 0x7fff) << 0x10);
  uStack_24 = (param_2[3] & ~((int)param_2[3] >> 0x1f) & 0x7fff) << 0x10 |
              param_2[2] & ~((int)param_2[2] >> 0x1f) & 0x7fff;
  iVar1 = FUN_0002976c(param_1,0x1260,2,&local_28);
LAB_0003296e:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055554 = DAT_00055554 + 1;
  return iVar1;
}
