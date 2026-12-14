// 功能：实现 lastRead：查询、读取或获取所需数据；调用 QFileInfo::lastRead、FUN_41557874、QDateTime::QDateTime、FUN_41577040、QDateTime::fromTime_t，根据条件分支处理，返回处理结果。
// 名称：lastRead
// 地址：0x415579fa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileInfo::lastRead() const */

void QFileInfo::lastRead(void)

{
  QDateTime *in_r0;
  int iVar1;
  QDateTime *pQVar2;
  int *in_r1;
  int iVar3;

  iVar3 = *in_r1;
  if (-1 < (int)((uint)*(byte *)(iVar3 + 0x73) << 0x19)) {
    if (*(int *)(iVar3 + 0x40) != 0) {
      pQVar2 = (QDateTime *)FUN_41557874(iVar3,2);
      QDateTime::QDateTime(in_r0,pQVar2);
      return;
    }
    if ((((char)*(byte *)(iVar3 + 0x73) < '\0') && (*(int *)(iVar3 + 0x18) << 5 < 0)) ||
       (iVar1 = FUN_41577040(iVar3 + 4,iVar3 + 0x18,0x4000000), iVar1 != 0)) {
      QDateTime::fromTime_t(in_r0,*(uint *)(iVar3 + 0x30));
      return;
    }
  }
  QDateTime::QDateTime(in_r0);
  return;
}
