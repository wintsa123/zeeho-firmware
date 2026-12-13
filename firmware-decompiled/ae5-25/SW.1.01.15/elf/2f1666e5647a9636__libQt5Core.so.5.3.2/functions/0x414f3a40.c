// 功能：QDateTime：比较两个值是否相等。
// 名称：operator==
// 地址：0x414f3a40
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::TEMPNAMEPLACEHOLDERVALUE(QDateTime const&) const */

bool __thiscall QDateTime::operator==(QDateTime *this,QDateTime *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  longlong lVar4;
  longlong lVar5;

  iVar1 = *(int *)this;
  if (((*(int *)(iVar1 + 0x10) == 0) && (iVar2 = *(int *)param_1, *(int *)(iVar2 + 0x10) == 0)) &&
     (*(int *)(iVar1 + 0x1c) == *(int *)(iVar2 + 0x1c))) {
    bVar3 = false;
    if (*(int *)(iVar1 + 0xc) == *(int *)(iVar2 + 0xc)) {
      bVar3 = *(int *)(iVar1 + 8) == *(int *)(iVar2 + 8);
    }
  }
  else {
    lVar4 = toMSecsSinceEpoch(this);
    lVar5 = toMSecsSinceEpoch(param_1);
    bVar3 = lVar4 == lVar5;
  }
  return bVar3;
}
