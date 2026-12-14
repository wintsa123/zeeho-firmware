// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTime::msec、QDate::getDate、QTime::second、QTime::minute、QTime::hour，操作全局量 LAB_414f3154、LAB_414f3170，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414f3084
// 地址：0x414f3084
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

longlong FUN_414f3084(QDate *param_1,QTime *param_2,int *param_3,undefined4 *param_4,
                     undefined1 *param_5)

{
  int iVar1;
  time_t tVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int iVar5;
  int local_6c;
  int local_68;
  int local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  tm local_54;

  iVar1 = QTime::msec(param_2);
  QDate::getDate(param_1,&local_6c,&local_68,&local_64);
  local_54.tm_sec = QTime::second(param_2);
  local_54.tm_min = QTime::minute(param_2);
  local_54.tm_hour = QTime::hour(param_2);
  local_54.tm_mday = local_64;
  local_54.tm_mon = local_68 + -1;
  local_54.tm_year = local_6c + -0x76c;
  local_54.tm_wday = 0;
  local_54.tm_yday = 0;
  if (param_3 == (int *)0x0) {
    local_54.tm_isdst = -1;
  }
  else {
    local_54.tm_isdst = *param_3;
  }
  tVar2 = mktime(&local_54);
  if (tVar2 == -1) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0x80000000;
    *(undefined4 *)param_2 = 0xffffffff;
    if (param_3 != (int *)0x0) {
      *param_3 = -1;
    }
    if (param_4 != (undefined4 *)0x0) {
      local_60 = *param_4;
      *param_4 = QArrayData::shared_null;
      FUN_414d7bdc(&local_60);
    }
    if (param_5 == (undefined1 *)0x0) goto LAB_414f3154;
    uVar4 = 0;
  }
  else {
    QDate::QDate((QDate *)&local_60,local_54.tm_year + 0x76c,local_54.tm_mon + 1,local_54.tm_mday);
    *(undefined4 *)param_1 = local_60;
    *(undefined4 *)(param_1 + 4) = uStack_5c;
    QTime::QTime((QTime *)&local_60,local_54.tm_hour,local_54.tm_min,local_54.tm_sec,iVar1);
    *(undefined4 *)param_2 = local_60;
    if (local_54.tm_isdst < 1) {
      if (local_54.tm_isdst == 0) {
        iVar5 = 0;
        if (param_3 != (int *)0x0) {
LAB_414f3170:
          *param_3 = iVar5;
        }
      }
      else if (param_3 != (int *)0x0) {
        iVar5 = -1;
        goto LAB_414f3170;
      }
      if (param_4 != (undefined4 *)0x0) {
        uVar3 = 0;
        goto LAB_414f3134;
      }
    }
    else {
      if (param_3 != (int *)0x0) {
        *param_3 = 1;
      }
      if (param_4 != (undefined4 *)0x0) {
        uVar3 = 1;
LAB_414f3134:
        FUN_414f14f4((QDate *)&local_60,uVar3);
        uVar3 = *param_4;
        *param_4 = local_60;
        local_60 = uVar3;
        FUN_414d7bdc((QDate *)&local_60);
      }
    }
    if (param_5 == (undefined1 *)0x0) goto LAB_414f3154;
    uVar4 = 1;
  }
  *param_5 = uVar4;
LAB_414f3154:
  return (longlong)tVar2 * 1000 + (longlong)iVar1;
}
