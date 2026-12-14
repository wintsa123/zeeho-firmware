// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414f13f8、SBORROW4、FUN_414f3084、tzset、CARRY4，操作全局量 LAB_414f3348，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414f32cc
// 地址：0x414f32cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

longlong FUN_414f32cc(uint param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
                     undefined4 *param_5,undefined4 *param_6)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_54;
  int iStack_50;
  int local_4c;
  int local_48 [2];
  undefined4 local_40;
  undefined4 uStack_3c;
  QDate aQStack_38 [8];
  undefined4 local_30;
  undefined4 local_2c;

  local_54 = 0xffffffff;
  local_40 = 0;
  uStack_3c = 0x80000000;
  FUN_414f13f8(param_1,param_2,(QDate *)&local_40,&local_54);
  if ((int)(-(uint)(86400000 < param_1) - param_2) < 0 ==
      (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(86400000 < param_1)))) {
    if ((int)((param_2 + 1) - (uint)(param_1 < 0xfad9a400)) < 0 ==
        (SBORROW4(param_2,-1) != SBORROW4(param_2 + 1,(uint)(param_1 < 0xfad9a400)))) {
      lVar5 = FUN_414f3084((QDate *)&local_40,&local_54,param_5,param_6,&local_30);
      if (((char)local_30 != '\0') && (-1 < lVar5)) goto LAB_414f3348;
    }
    else {
      tzset();
    }
    uVar1 = timezone * 1000;
    iVar3 = param_2 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(param_1,uVar1);
    if ((param_3 != (undefined4 *)0x0) || (param_4 != (undefined4 *)0x0)) {
      FUN_414f13f8(param_1,param_2,param_3,param_4);
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 0;
    }
    if (param_6 == (undefined4 *)0x0) {
      return CONCAT44(iVar3,param_1 + uVar1);
    }
    FUN_414f14f4(&local_30,0);
    uVar2 = *param_6;
    *param_6 = local_30;
    local_30 = uVar2;
    FUN_414d7bdc(&local_30);
    return CONCAT44(iVar3,param_1 + uVar1);
  }
  if ((int)((499 - param_2) - (uint)(0x9d756c17 < param_1)) < 0 ==
      (SBORROW4(499,param_2) != SBORROW4(499 - param_2,(uint)(0x9d756c17 < param_1)))) {
    lVar5 = FUN_414f3084((QDate *)&local_40,&local_54,param_5,param_6,0);
LAB_414f3348:
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = local_40;
      param_3[1] = uStack_3c;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = local_54;
    }
    return lVar5;
  }
  if ((int)((499 - param_2) - (uint)(0xa7c22418 < param_1)) < 0 ==
      (SBORROW4(499,param_2) != SBORROW4(499 - param_2,(uint)(0xa7c22418 < param_1)))) {
    lVar5 = FUN_414f3084((QDate *)&local_40,&local_54,param_5,param_6,&local_30);
    iVar3 = (int)((ulonglong)lVar5 >> 0x20);
    if (((char)local_30 != '\0') &&
       (bVar4 = 0xa29bc818 < (uint)lVar5,
       (int)((499 - iVar3) - (uint)bVar4) < 0 ==
       (SBORROW4(499,iVar3) != SBORROW4(499 - iVar3,(uint)bVar4)))) goto LAB_414f3348;
  }
  QDate::getDate((QDate *)&local_40,&iStack_50,&local_4c,local_48);
  if ((local_4c == 2) && (local_48[0] == 0x1d)) {
    local_48[0] = 0x1c;
  }
  QDate::QDate(aQStack_38,0x7f5,local_4c,local_48[0]);
  QDate::daysTo(aQStack_38,(QDate *)&local_40);
  uVar6 = FUN_414f3084(aQStack_38,&local_54,param_5,param_6,0);
  if (param_3 != (undefined4 *)0x0) {
    QDate::addDays(CONCAT44(aQStack_38,&local_60));
    *param_3 = local_60;
    param_3[1] = uStack_5c;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = local_54;
  }
  local_30 = 0;
  local_2c = 0x80000000;
  local_48[1] = 0xffffffff;
  FUN_414f13f8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),&local_30,local_48 + 1);
  QDate::addDays(CONCAT44(&local_30,&local_60));
  local_30 = local_60;
  local_2c = uStack_5c;
  lVar5 = FUN_414f14bc(&local_30,local_48 + 1);
  return lVar5;
}
