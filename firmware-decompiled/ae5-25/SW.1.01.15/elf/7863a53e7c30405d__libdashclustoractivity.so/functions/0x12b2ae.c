// 功能：RideDataInfo::InitMouthMapFromData：遍历骑行记录列表（this+0x88），把每条记录 +0x28 的月份/时间字符串追加到 this+0x8c 的月份映射列表。
// 名称：InitMouthMapFromData
// 地址：0x12b2ae
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::InitMouthMapFromData() */

void __thiscall RideDataInfo::InitMouthMapFromData(RideDataInfo *this)

{
  int iVar1;
  int iVar2;

  for (iVar2 = 0; iVar1 = QList<RideInfo_t>::size((QList<RideInfo_t> *)(this + 0x88)), iVar2 < iVar1
      ; iVar2 = iVar2 + 1) {
    iVar1 = QList<RideInfo_t>::operator[]((QList<RideInfo_t> *)(this + 0x88),iVar2);
    QList<QString>::append((QList<QString> *)(this + 0x8c),(QString *)(iVar1 + 0x28));
  }
  return;
}
