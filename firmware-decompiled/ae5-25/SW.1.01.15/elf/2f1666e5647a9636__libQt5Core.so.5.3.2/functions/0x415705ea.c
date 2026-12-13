// 功能：功能未能确认；可见对 QMapDataBase::createNode、QVariant::QVariant 的调用。
// 名称：FUN_415705ea
// 地址：0x415705ea
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415705ea(QMapDataBase *param_1,undefined4 *param_2,QVariant *param_3,QMapNodeBase *param_4,
                bool param_5)

{
  int iVar1;

  iVar1 = QMapDataBase::createNode(param_1,0x28,8,param_4,param_5);
  *(undefined4 *)(iVar1 + 0xc) = *param_2;
  FUN_414d5462();
  *(undefined4 *)(iVar1 + 0x10) = param_2[1];
  QVariant::QVariant((QVariant *)(iVar1 + 0x18),param_3);
  return iVar1;
}
