// 功能：实现 gcoHAL_GetHardware：查询、读取或获取所需数据；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_00055504、LAB_0001ad9c，根据条件分支处理，读写参数对象字段。
// 名称：gcoHAL_GetHardware
// 地址：0x1ad38
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoHAL_GetHardware(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *local_1c;

  *param_2 = 0;
  DAT_00055504 = DAT_00055504 + 1;
  iVar1 = gcoOS_GetTLS(&local_1c);
  if (iVar1 < 0) {
LAB_0001ad9c:
    iVar2 = 0;
  }
  else {
    iVar2 = *local_1c;
    if (iVar2 == 2) {
      iVar2 = gcoHAL_QuerySeparated2D(0);
      if (iVar2 != 1) {
        iVar2 = *local_1c;
        goto LAB_0001ad68;
      }
      iVar2 = FUN_0001f6e0(0);
      if (iVar2 != 1) {
        iVar2 = *local_1c;
        goto LAB_0001ad68;
      }
      iVar2 = local_1c[3];
      if (iVar2 == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_1c + 3);
        if (iVar1 < 0) goto LAB_0001ad9c;
        DAT_00055504 = DAT_00055504 + 1;
        iVar2 = local_1c[3];
      }
    }
    else {
LAB_0001ad68:
      if (iVar2 == 4) {
        iVar1 = -1;
        goto LAB_0001ad9c;
      }
      if (local_1c[2] == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_1c + 2);
        if ((iVar1 < 0) ||
           ((*local_1c != 2 &&
            ((iVar1 = FUN_00029c94(local_1c[2],0,0), iVar1 < 0 ||
             (iVar1 = FUN_00026b2c(local_1c[2],1), iVar1 < 0)))))) goto LAB_0001ad9c;
        DAT_00055504 = DAT_00055504 + 1;
      }
      iVar2 = local_1c[1];
      if (iVar2 == 0) {
        iVar2 = local_1c[2];
        local_1c[1] = iVar2;
      }
    }
    DAT_00055504 = DAT_00055504 + 1;
  }
  *param_2 = iVar2;
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055504 = DAT_00055504 + 1;
  return iVar1;
}
