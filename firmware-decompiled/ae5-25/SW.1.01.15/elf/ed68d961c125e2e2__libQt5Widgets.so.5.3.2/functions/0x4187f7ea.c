// 功能：功能未能确认；可见对 strlen、QString::fromUtf8_helper 的调用。
// 名称：FUN_4187f7ea
// 地址：0x4187f7ea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4187f7ea(undefined4 *param_1,QArrayData *param_2)

{
  bool bVar1;
  int iVar2;
  QTextStream *this;
  QArrayData *local_14;

  this = (QTextStream *)*param_1;
  local_14 = param_2;
  if (param_2 != (QArrayData *)0x0) {
    strlen((char *)param_2);
  }
  QString::fromUtf8_helper((char *)&local_14,(int)param_2);
  QTextStream::operator<<(this,(QString *)&local_14);
  if (*(int *)local_14 != 0) {
    if (*(int *)local_14 == -1) goto LAB_4187f81e;
    do {
      ExclusiveAccess(local_14);
      iVar2 = *(int *)local_14;
      bVar1 = (bool)hasExclusiveAccess(local_14);
    } while (!bVar1);
    *(int *)local_14 = iVar2 + -1;
    if (iVar2 + -1 != 0) goto LAB_4187f81e;
  }
  QArrayData::deallocate(local_14,2,4);
LAB_4187f81e:
  FUN_4187f7d6(param_1);
  return;
}
