// 功能：功能未能确认；可见对 QDateTime::QDateTime、QDateTime::fromTime_t 的调用。
// 名称：created
// 地址：0x41557950
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileInfo::created() const */

void QFileInfo::created(void)

{
  byte bVar1;
  QDateTime *in_r0;
  int iVar2;
  QDateTime *pQVar3;
  int *in_r1;
  int iVar4;

  iVar4 = *in_r1;
  bVar1 = *(byte *)(iVar4 + 0x73);
  if (-1 < (int)((uint)bVar1 << 0x19)) {
    if (*(int *)(iVar4 + 0x40) != 0) {
      pQVar3 = (QDateTime *)FUN_41557874(iVar4,(bVar1 & 0x7f) >> 6);
      QDateTime::QDateTime(in_r0,pQVar3);
      return;
    }
    if ((((char)bVar1 < '\0') && (*(int *)(iVar4 + 0x18) << 7 < 0)) ||
       (iVar2 = FUN_41577040(iVar4 + 4,iVar4 + 0x18,0x1000000), iVar2 != 0)) {
      QDateTime::fromTime_t(in_r0,*(uint *)(iVar4 + 0x28));
      return;
    }
  }
  QDateTime::QDateTime(in_r0);
  return;
}
