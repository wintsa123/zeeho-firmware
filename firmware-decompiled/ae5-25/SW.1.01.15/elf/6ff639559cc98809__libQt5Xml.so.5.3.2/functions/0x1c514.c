// 功能：QDomNodeList：比较两个值是否相等。
// 名称：operator==
// 地址：0x1c514
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNodeList::TEMPNAMEPLACEHOLDERVALUE(QDomNodeList const&) const */

undefined4 __thiscall QDomNodeList::operator==(QDomNodeList *this,QDomNodeList *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)this;
  iVar3 = *(int *)param_1;
  if (iVar2 == iVar3) {
    return 1;
  }
  if ((iVar2 == 0) || (iVar3 == 0)) {
    return 0;
  }
  if (*(int *)(iVar2 + 4) == *(int *)(iVar3 + 4)) {
    uVar1 = ::operator==((QString *)(iVar2 + 8),(QString *)(iVar3 + 8));
    return uVar1;
  }
  return 0;
}
