// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_00055554、LAB_00032b0c，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00032a70
// 地址：0x32a70
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00032a70(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;

  uVar2 = *(undefined4 *)(param_2 + 8);
  DAT_00055554 = DAT_00055554 + 1;
  if (param_1 == 0) {
    iVar1 = gcoOS_GetTLS(&local_34);
    if (iVar1 < 0) goto LAB_00032b0c;
    iVar1 = *local_34;
    if (iVar1 == 2) {
      iVar1 = gcoHAL_QuerySeparated2D(0);
      if (iVar1 != 1) {
        iVar1 = *local_34;
        goto LAB_00032be8;
      }
      iVar1 = FUN_0001f6e0(0);
      if (iVar1 != 1) {
        iVar1 = *local_34;
        goto LAB_00032be8;
      }
      param_1 = local_34[3];
      if (param_1 == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_34 + 3);
        if (iVar1 < 0) goto LAB_00032b0c;
        DAT_00055554 = DAT_00055554 + 1;
        param_1 = local_34[3];
      }
    }
    else {
LAB_00032be8:
      if (iVar1 == 4) {
        iVar1 = -1;
        goto LAB_00032b0c;
      }
      if (local_34[2] == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_34 + 2);
        if ((iVar1 < 0) ||
           ((*local_34 != 2 &&
            ((iVar1 = FUN_00029c94(local_34[2],0,0), iVar1 < 0 ||
             (iVar1 = FUN_00026b2c(local_34[2],1), iVar1 < 0)))))) goto LAB_00032b0c;
        DAT_00055554 = DAT_00055554 + 1;
      }
      param_1 = local_34[1];
      if (param_1 == 0) {
        param_1 = local_34[2];
        local_34[1] = param_1;
      }
    }
    DAT_00055554 = DAT_00055554 + 1;
  }
  switch(uVar2) {
  case 0x1f6:
  case 0x1f7:
    switch(param_3) {
    case 500:
      local_34 = (int *)0x3010207;
      break;
    case 0x1f5:
      local_34 = (int *)0x20d07;
      break;
    default:
      goto switchD_00032ab6_caseD_1f6;
    case 0x1fc:
      local_34 = (int *)0x1030207;
      break;
    case 0x1fd:
      local_34 = (int *)0x2000d07;
    }
    local_30 = *(undefined4 *)(param_2 + 0x80);
    uStack_28 = *(undefined4 *)(param_2 + 0x84);
    local_2c = *(undefined4 *)(param_2 + 0x5c);
    local_24 = *(undefined4 *)(param_2 + 0x60);
    iVar1 = FUN_0002976c(param_1,0x130c,5,&local_34);
    break;
  case 0x1f8:
  case 0x1fa:
    switch(param_3) {
    case 500:
switchD_00032ab6_caseD_1fc:
      local_34 = (int *)0xd0216;
      break;
    case 0x1f5:
switchD_00032ab6_caseD_1fd:
      local_34 = (int *)0x20d16;
      break;
    default:
      goto switchD_00032ab6_caseD_1f6;
    case 0x1fc:
switchD_00032ab6_caseD_1f4:
      local_34 = (int *)&DAT_00070216;
      break;
    case 0x1fd:
switchD_00032ab6_caseD_1f5:
      local_34 = (int *)0x80d16;
    }
    local_30 = *(undefined4 *)(param_2 + 0x80);
    local_2c = *(undefined4 *)(param_2 + 0x5c);
    iVar1 = FUN_0002976c(param_1,0x130c,3,&local_34);
    break;
  case 0x1f9:
  case 0x1fb:
    switch(param_3) {
    case 500:
      goto switchD_00032ab6_caseD_1f4;
    case 0x1f5:
      goto switchD_00032ab6_caseD_1f5;
    case 0x1fc:
      goto switchD_00032ab6_caseD_1fc;
    case 0x1fd:
      goto switchD_00032ab6_caseD_1fd;
    }
switchD_00032ab6_caseD_1f6:
    iVar1 = -0xd;
    break;
  default:
    iVar1 = FUN_00029818(param_1,0x130c,0);
  }
LAB_00032b0c:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055554 = DAT_00055554 + 1;
  return iVar1;
}
