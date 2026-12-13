// 功能：QDateTime：添加 Months。
// 名称：addMonths
// 地址：0x414f46c0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::addMonths(int) const */

QDateTime * __thiscall QDateTime::addMonths(QDateTime *this,int param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  QDateTime(this,(QDateTime *)param_1);
  detach(this);
  local_20 = 0;
  uStack_1c = 0x80000000;
  local_24 = 0xffffffff;
  FUN_414f2134(*(undefined4 *)param_1,&local_20,&local_24);
  QDate::addMonths((int)&local_30);
  iVar2 = *(int *)param_1;
  iVar1 = *(int *)(iVar2 + 0x10);
  local_20 = local_30;
  uStack_1c = uStack_2c;
  if (iVar1 == 0) {
    uVar3 = FUN_414f14bc(&local_20,&local_24);
    FUN_414f32cc((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),&local_20,&local_24,0,0);
  }
  else if (iVar1 == 3) {
    uVar3 = FUN_414f14bc(&local_20,&local_24);
    FUN_414f2e94((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),iVar2 + 0x18,&local_20,&local_24);
  }
  FUN_414f21e2(*(undefined4 *)this,&local_20,&local_24);
  return this;
}
