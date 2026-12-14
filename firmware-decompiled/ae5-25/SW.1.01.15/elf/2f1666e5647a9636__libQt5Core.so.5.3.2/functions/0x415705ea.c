// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapDataBase::createNode、FUN_414d5462、QVariant::QVariant，读写参数对象字段，返回处理结果。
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
