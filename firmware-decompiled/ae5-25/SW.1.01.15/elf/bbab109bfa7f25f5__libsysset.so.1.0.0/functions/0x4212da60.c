// 功能：QHash：按下标访问元素。
// 名称：operator[]
// 地址：0x4212da60
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<QString, QVariant>::operator[](QString const&) */

int __thiscall QHash<QString,QVariant>::operator[](QHash<QString,QVariant> *this,QString *param_1)

{
  int *piVar1;
  int iVar2;
  uint local_24;
  undefined4 local_20 [2];
  undefined4 local_18;

  detach(this);
  piVar1 = (int *)findNode(this,param_1,&local_24);
  iVar2 = *piVar1;
  if (iVar2 == *(int *)this) {
    if (*(int *)(iVar2 + 0x18) <= *(int *)(iVar2 + 0xc)) {
      QHashData::rehash(iVar2);
      piVar1 = (int *)findNode(this,param_1,&local_24);
    }
    local_18 = 0x80000000;
    local_20[0] = 0;
    iVar2 = FUN_4212c284(this,local_24,param_1,(QVariant *)local_20,piVar1);
    QVariant::~QVariant((QVariant *)local_20);
  }
  return iVar2 + 0x10;
}
