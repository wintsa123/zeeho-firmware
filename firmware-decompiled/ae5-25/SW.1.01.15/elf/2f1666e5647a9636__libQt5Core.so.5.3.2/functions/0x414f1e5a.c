// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_ldivmod、tzset、localtime_r、QDate::QDate、QTime::QTime，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414f1e5a
// 地址：0x414f1e5a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414f1e5a(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  tm *ptVar1;
  int extraout_r2;
  undefined4 uVar2;
  time_t local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  tm local_4c;

  local_5c = __aeabi_ldivmod(param_1,param_2,1000,0);
  tzset();
  ptVar1 = localtime_r(&local_5c,&local_4c);
  if (ptVar1 == (tm *)0x0) {
    *param_3 = 0;
    param_3[1] = 0x80000000;
    uVar2 = 0xffffffff;
    *param_4 = 0xffffffff;
  }
  else {
    QDate::QDate((QDate *)&local_58,local_4c.tm_year + 0x76c,local_4c.tm_mon + 1,local_4c.tm_mday);
    *param_3 = local_58;
    param_3[1] = uStack_54;
    __aeabi_ldivmod(param_1,param_2,1000,0);
    QTime::QTime((QTime *)&local_58,local_4c.tm_hour,local_4c.tm_min,local_4c.tm_sec,extraout_r2);
    *param_4 = local_58;
    if (0 < local_4c.tm_isdst) {
      *param_5 = 1;
      return;
    }
    uVar2 = 0;
    if (local_4c.tm_isdst != 0) {
      uVar2 = 0xffffffff;
    }
  }
  *param_5 = uVar2;
  return;
}
