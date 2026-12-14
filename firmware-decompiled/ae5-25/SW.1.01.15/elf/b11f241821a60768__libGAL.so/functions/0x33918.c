// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_00055554、LAB_000339da，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00033918
// 地址：0x33918
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00033918(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined4 *param_5,
                undefined4 *param_6)

{
  int iVar1;
  int *local_2c [2];

  DAT_00055554 = DAT_00055554 + 1;
  if (param_1 == 0) {
    iVar1 = gcoOS_GetTLS(local_2c);
    if (iVar1 < 0) goto switchD_00033960_caseD_0;
    iVar1 = *local_2c[0];
    if (iVar1 == 2) {
      iVar1 = gcoHAL_QuerySeparated2D(0);
      if (iVar1 != 1) {
        iVar1 = *local_2c[0];
        goto LAB_000339da;
      }
      iVar1 = FUN_0001f6e0(0);
      if (iVar1 != 1) {
        iVar1 = *local_2c[0];
        goto LAB_000339da;
      }
      param_1 = local_2c[0][3];
      if (param_1 == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_2c[0] + 3);
        if (iVar1 < 0) goto switchD_00033960_caseD_0;
        DAT_00055554 = DAT_00055554 + 1;
        param_1 = local_2c[0][3];
      }
    }
    else {
LAB_000339da:
      if (iVar1 == 4) {
        iVar1 = -1;
        goto switchD_00033960_caseD_0;
      }
      if (local_2c[0][2] == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_2c[0] + 2);
        if ((iVar1 < 0) ||
           ((*local_2c[0] != 2 &&
            ((iVar1 = FUN_00029c94(local_2c[0][2],0,0), iVar1 < 0 ||
             (iVar1 = FUN_00026b2c(local_2c[0][2],1), iVar1 < 0)))))) goto switchD_00033960_caseD_0;
        DAT_00055554 = DAT_00055554 + 1;
      }
      param_1 = local_2c[0][1];
      if (param_1 == 0) {
        param_1 = local_2c[0][2];
        local_2c[0][1] = param_1;
      }
    }
    DAT_00055554 = DAT_00055554 + 1;
  }
  *(undefined4 *)(param_1 + 0x87c) = param_3;
  iVar1 = FUN_0002fdb0(param_1,param_2,param_4,param_5,param_6);
  if (-1 < iVar1) {
    switch(*param_4) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 0x10:
      break;
    default:
      iVar1 = -0xd;
      *param_6 = 0;
      *param_5 = 0;
      *param_4 = 0;
      break;
    case 0xf:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
      if (*(int *)(param_1 + 0x864) == 0) {
        if (((*(int *)(param_1 + 0x274) == 0) && (*(int *)(param_1 + 0x278) == 0)) ||
           (1 < *param_4 - 0x13U)) {
          iVar1 = -0xd;
          *param_6 = 0;
          *param_5 = 0;
          *param_4 = 0;
        }
      }
      else {
        *param_5 = 0;
      }
    }
  }
switchD_00033960_caseD_0:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055554 = DAT_00055554 + 1;
  return iVar1;
}
