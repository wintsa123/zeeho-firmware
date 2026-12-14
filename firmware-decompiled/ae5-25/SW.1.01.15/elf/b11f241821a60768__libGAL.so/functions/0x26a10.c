// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_DeviceControl、gcoHAL_GetHardwareType、gcoOS_DebugStatus2Name，操作全局量 DAT_00055540、LAB_00026aaa，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00026a10
// 地址：0x26a10
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00026a10(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 local_160 [2];
  int local_158;
  int local_140;
  int local_13c;
  int local_138;
  int local_130;

  DAT_00055540 = DAT_00055540 + 1;
  if (param_1[5] == 0) {
    if (*param_1 == 8) {
      iVar1 = -5;
      goto LAB_00026aaa;
    }
    local_140 = param_1[0xf];
    local_13c = param_1[0x10];
    local_160[0] = 0xd;
    iVar1 = gcoOS_DeviceControl(0,30000,local_160,0x140,local_160,0x140);
    if ((iVar1 < 0) || (iVar1 = local_158, local_158 < 0)) goto LAB_00026aaa;
    param_1[5] = 1;
    param_1[2] = 1;
    param_1[6] = local_138 + param_1[0xc];
    param_1[9] = local_130 + param_1[0xc];
    gcoHAL_GetHardwareType(0,param_1 + 3);
    param_1[1] = param_1[1] + 1;
    if (param_2 != (int *)0x0) {
      *param_2 = param_1[6];
    }
  }
  else {
    iVar1 = 0;
    param_1[1] = param_1[1] + 1;
    if (param_2 != (int *)0x0) {
      *param_2 = param_1[6];
    }
  }
  if (param_3 != (int *)0x0) {
    *param_3 = param_1[9];
  }
LAB_00026aaa:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055540 = DAT_00055540 + 1;
  return iVar1;
}
