// 功能：QDateTime：添加 Days。
// 名称：addDays
// 地址：0x414f4620
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::addDays(long long) const */

QDateTime * __thiscall QDateTime::addDays(QDateTime *this,longlong param_1)

{
  QDateTime *in_r1;
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  QDateTime(this,in_r1);
  detach(this);
  local_28 = 0;
  uStack_24 = 0x80000000;
  local_2c = 0xffffffff;
  FUN_414f2134(*(undefined4 *)in_r1,&local_28,&local_2c);
  QDate::addDays(CONCAT44(&local_28,&local_38));
  iVar2 = *(int *)in_r1;
  iVar1 = *(int *)(iVar2 + 0x10);
  local_28 = local_38;
  uStack_24 = uStack_34;
  if (iVar1 == 0) {
    uVar3 = FUN_414f14bc(&local_28,&local_2c);
    FUN_414f32cc((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),&local_28,&local_2c,0,0);
  }
  else if (iVar1 == 3) {
    uVar3 = FUN_414f14bc(&local_28,&local_2c);
    FUN_414f2e94((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),iVar2 + 0x18,&local_28,&local_2c);
  }
  FUN_414f21e2(*(undefined4 *)this,&local_28,&local_2c);
  return this;
}
