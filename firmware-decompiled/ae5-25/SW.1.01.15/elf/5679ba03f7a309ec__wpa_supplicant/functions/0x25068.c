// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gmtime，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00025068
// 地址：0x25068
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00025068(time_t param_1,int *param_2)

{
  tm *ptVar1;
  undefined4 uVar2;
  time_t local_c;

  local_c = param_1;
  ptVar1 = gmtime(&local_c);
  if (ptVar1 == (tm *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    *param_2 = ptVar1->tm_sec;
    param_2[1] = ptVar1->tm_min;
    param_2[2] = ptVar1->tm_hour;
    param_2[3] = ptVar1->tm_mday;
    param_2[4] = ptVar1->tm_mon + 1;
    uVar2 = 0;
    param_2[5] = ptVar1->tm_year + 0x76c;
  }
  return uVar2;
}
