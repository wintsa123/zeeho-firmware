// 功能：QMap：按下标访问元素。
// 名称：operator[]
// 地址：0x122abc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMap<int, QString>::operator[](int const&) */

int __thiscall QMap<int,QString>::operator[](QMap<int,QString> *this,int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *local_14;

  local_14 = param_1;
  detach(this);
  if (*(int *)(*(int *)this + 0xc) != 0) {
    iVar3 = 0;
    iVar1 = *(int *)(*(int *)this + 0xc);
    do {
      if (*(int *)(iVar1 + 0xc) < *param_1) {
        iVar2 = *(int *)(iVar1 + 8);
      }
      else {
        iVar2 = *(int *)(iVar1 + 4);
        iVar3 = iVar1;
      }
      iVar1 = iVar2;
    } while (iVar2 != 0);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) <= *param_1)) goto LAB_00122af0;
  }
  local_14 = &QArrayData::shared_null;
  iVar3 = insert(this,param_1,(QString *)&local_14);
  QString::~QString((QString *)&local_14);
LAB_00122af0:
  return iVar3 + 0x10;
}
