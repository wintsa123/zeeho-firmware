// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_GetTLS、gcoHAL_QuerySeparated2D、FUN_0001f6e0、FUN_0002700c、FUN_00029c94，操作全局量 DAT_00055540、LAB_00026d18，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00026c70
// 地址：0x26c70
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00026c70(int param_1)

{
  int iVar1;
  int *local_158 [8];
  undefined4 local_138;
  undefined4 uStack_134;
  undefined8 local_130;
  __pid_t local_128;
  undefined4 uStack_124;
  undefined4 local_120;

  DAT_00055540 = DAT_00055540 + 1;
  if (param_1 == 0) {
    iVar1 = gcoOS_GetTLS(local_158);
    if (iVar1 < 0) goto LAB_00026d18;
    iVar1 = *local_158[0];
    if (iVar1 == 2) {
      iVar1 = gcoHAL_QuerySeparated2D(0);
      if (iVar1 != 1) {
        iVar1 = *local_158[0];
        goto LAB_00026d10;
      }
      iVar1 = FUN_0001f6e0(0);
      if (iVar1 != 1) {
        iVar1 = *local_158[0];
        goto LAB_00026d10;
      }
      param_1 = local_158[0][3];
      if (param_1 == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_158[0] + 3);
        if (iVar1 < 0) goto LAB_00026d18;
        DAT_00055540 = DAT_00055540 + 1;
        param_1 = local_158[0][3];
      }
    }
    else {
LAB_00026d10:
      if (iVar1 == 4) {
        iVar1 = -1;
        goto LAB_00026d18;
      }
      if (local_158[0][2] == 0) {
        iVar1 = FUN_0002700c(DAT_0005549c,1,local_158[0] + 2);
        if ((iVar1 < 0) ||
           ((*local_158[0] != 2 &&
            ((iVar1 = FUN_00029c94(local_158[0][2],0,0), iVar1 < 0 ||
             (iVar1 = FUN_00026b2c(local_158[0][2],1), iVar1 < 0)))))) goto LAB_00026d18;
        DAT_00055540 = DAT_00055540 + 1;
      }
      param_1 = local_158[0][1];
      if (param_1 == 0) {
        param_1 = local_158[0][2];
        local_158[0][1] = param_1;
      }
    }
    DAT_00055540 = DAT_00055540 + 1;
  }
  local_158[0] = (int *)0x11;
  local_138 = *(undefined4 *)(param_1 + 0x7e8);
  local_130 = 0;
  uStack_134 = 0;
  local_128 = gcoOS_GetCurrentProcessID();
  uStack_124 = 0;
  local_120 = 4;
  iVar1 = FUN_00027fcc(param_1,local_158);
  if (((-1 < iVar1) && (iVar1 = FUN_0002396c(*(undefined4 *)(param_1 + 0x1c),0), -1 < iVar1)) &&
     (iVar1 = gcoOS_WaitSignal(0,*(undefined4 *)(param_1 + 0x7e8),0xffffffff), -1 < iVar1)) {
    DAT_00055540 = DAT_00055540 + 1;
    return 0;
  }
LAB_00026d18:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055540 = DAT_00055540 + 1;
  return iVar1;
}
