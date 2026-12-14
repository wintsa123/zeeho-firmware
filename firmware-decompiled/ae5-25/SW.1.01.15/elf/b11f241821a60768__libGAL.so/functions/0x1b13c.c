// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoHAL_Call、gcoOS_DebugStatus2Name，操作全局量 DAT_00055504，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001b13c
// 地址：0x1b13c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0001b13c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 local_158 [8];
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;

  local_158[0] = 7;
  local_138 = *param_5;
  DAT_00055504 = DAT_00055504 + 1;
  local_134 = param_1;
  local_130 = param_2;
  local_12c = param_3;
  local_128 = param_4;
  iVar1 = gcoHAL_Call(0,local_158);
  if (iVar1 < 0) {
    gcoOS_DebugStatus2Name();
    DAT_00055504 = DAT_00055504 + 1;
    return iVar1;
  }
  DAT_00055504 = DAT_00055504 + 1;
  *param_6 = local_124;
  *param_5 = local_138;
  return 0;
}
