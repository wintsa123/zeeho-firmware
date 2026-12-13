// 功能：QDateTime：设置 MSecsSinceEpoch。
// 名称：setMSecsSinceEpoch
// 地址：0x414f4398
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::setMSecsSinceEpoch(long long) */

void QDateTime::setMSecsSinceEpoch(longlong param_1)

{
  QDateTime *this;
  undefined4 uVar1;
  code *pcVar2;
  uint in_r2;
  uint uVar3;
  int in_r3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  int iStack_50;
  int local_4c;
  int local_48;
  undefined4 local_44;
  undefined8 local_40;
  undefined8 local_38;
  QDate aQStack_30 [12];

  this = (QDateTime *)param_1;
  detach(this);
  iVar4 = *(int *)this;
  *(undefined4 *)(iVar4 + 0x1c) = 0;
  switch(*(undefined4 *)(iVar4 + 0x10)) {
  case 0:
    local_58 = 0xffffffff;
    local_40 = 0x8000000000000000;
    if (in_r3 < 0) {
      tzset();
      FUN_414f13f8(in_r2 + timezone * -1000,
                   (in_r3 - (timezone * 1000 >> 0x1f)) - (uint)(in_r2 < (uint)(timezone * 1000)),
                   &local_40,&local_58);
      local_44 = 0;
    }
    else if ((int)((499 - in_r3) - (uint)(0xa29bc818 < in_r2)) < 0 ==
             (SBORROW4(499,in_r3) != SBORROW4(499 - in_r3,(uint)(0xa29bc818 < in_r2)))) {
      FUN_414f1e5a();
    }
    else {
      local_54 = 0xffffffff;
      local_38 = 0x8000000000000000;
      FUN_414f13f8();
      QDate::getDate((QDate *)&local_38,&iStack_50,&local_4c,&local_48);
      if ((local_4c == 2) && (local_48 == 0x1d)) {
        local_48 = 0x1c;
      }
      QDate::QDate(aQStack_30,0x7f5,local_4c,local_48);
      QDateTime((QDateTime *)&local_44,aQStack_30,&local_54,1);
      uVar7 = toMSecsSinceEpoch((QDateTime *)&local_44);
      ~QDateTime((QDateTime *)&local_44);
      FUN_414f1e5a((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),&local_40,&local_58,
                   (QDateTime *)&local_44);
      QDate::daysTo(aQStack_30,(QDate *)&local_38);
      QDate::addDays(CONCAT44(&local_40,&local_60));
      local_40 = CONCAT44(uStack_5c,local_60);
    }
    FUN_414f21e2(*(undefined4 *)this,&local_40,&local_58);
    FUN_414f216a(*(undefined4 *)this,local_44);
    break;
  case 2:
    uVar3 = *(int *)(iVar4 + 0x14) * 1000;
    bVar6 = CARRY4(in_r2,uVar3);
    in_r2 = in_r2 + uVar3;
    in_r3 = in_r3 + ((int)uVar3 >> 0x1f) + (uint)bVar6;
  case 1:
    *(uint *)(iVar4 + 8) = in_r2;
    *(int *)(iVar4 + 0xc) = in_r3;
    *(undefined4 *)(iVar4 + 0x1c) = 0x1c;
    break;
  case 3:
    if (in_r3 < 0) {
      FUN_414f57de(iVar4 + 0x18);
      iVar5 = *(int *)this;
      pcVar2 = *(code **)(**(int **)(iVar4 + 0x18) + 0x24);
    }
    else {
      FUN_414f57de(iVar4 + 0x18);
      iVar5 = *(int *)this;
      pcVar2 = *(code **)(**(int **)(iVar4 + 0x18) + 0x20);
    }
    uVar1 = (*pcVar2)();
    iVar4 = *(int *)this;
    *(undefined4 *)(iVar5 + 0x14) = uVar1;
    uVar3 = *(int *)(iVar4 + 0x14) * 1000;
    *(uint *)(iVar4 + 8) = in_r2 + uVar3;
    *(uint *)(iVar4 + 0xc) = in_r3 + ((int)uVar3 >> 0x1f) + (uint)CARRY4(in_r2,uVar3);
    *(uint *)(iVar4 + 0x1c) = *(uint *)(iVar4 + 0x1c) | 0x3c;
  }
  return;
}
