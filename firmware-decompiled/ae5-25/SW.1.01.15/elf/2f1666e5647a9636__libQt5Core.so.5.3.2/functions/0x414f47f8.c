// 功能：QDateTime：添加 MSecs。
// 名称：addMSecs
// 地址：0x414f47f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::addMSecs(long long) const */

QDateTime * QDateTime::addMSecs(longlong param_1)

{
  QDateTime *this;
  QDateTime *this_00;
  int iVar1;
  QDateTime *this_01;
  uint in_r2;
  uint uVar2;
  int in_r3;
  undefined8 uStack_20;

  this_01 = (QDateTime *)((ulonglong)param_1 >> 0x20);
  this_00 = (QDateTime *)param_1;
  uStack_20 = param_1;
  iVar1 = isValid(this_01);
  if (iVar1 == 0) {
    QDateTime(this_00);
  }
  else {
    this = (QDateTime *)((int)&uStack_20 + 4);
    QDateTime(this,this_01);
    detach(this);
    iVar1 = *(int *)(*(int *)this_01 + 0x10);
    if ((iVar1 == 0) || (iVar1 == 3)) {
      setMSecsSinceEpoch(CONCAT44(*(int *)(*(int *)this_01 + 0x14) * 1000,this));
    }
    else {
      uVar2 = *(uint *)(uStack_20._4_4_ + 8);
      *(uint *)(uStack_20._4_4_ + 8) = in_r2 + uVar2;
      *(uint *)(uStack_20._4_4_ + 0xc) =
           in_r3 + *(int *)(uStack_20._4_4_ + 0xc) + (uint)CARRY4(in_r2,uVar2);
    }
    QDateTime(this_00,this);
    ~QDateTime(this);
  }
  return this_00;
}
