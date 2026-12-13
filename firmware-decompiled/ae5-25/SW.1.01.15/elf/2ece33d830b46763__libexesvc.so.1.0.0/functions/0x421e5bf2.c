// 功能：QMapData：查找 Node。
// 名称：findNode
// 地址：0x421e5bf2
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapData<QString, QSharedPointer<_DependModuleInfo> >::findNode(QString const&) const */

int __thiscall
QMapData<QString,QSharedPointer<_DependModuleInfo>>::findNode
          (QMapData<QString,QSharedPointer<_DependModuleInfo>> *this,QString *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(this + 0xc) != 0) {
    iVar3 = 0;
    iVar2 = *(int *)(this + 0xc);
    do {
      iVar1 = operator<((QString *)(iVar2 + 0xc),param_1);
      if (iVar1 == 0) {
        iVar1 = *(int *)(iVar2 + 4);
        iVar3 = iVar2;
      }
      else {
        iVar1 = *(int *)(iVar2 + 8);
      }
      iVar2 = iVar1;
    } while (iVar1 != 0);
    if ((iVar3 != 0) && (iVar2 = operator<(param_1,(QString *)(iVar3 + 0xc)), iVar2 == 0)) {
      return iVar3;
    }
  }
  return 0;
}
