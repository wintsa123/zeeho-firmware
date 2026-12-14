// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4156fe40、FUN_4156f702、FUN_414d7bdc、QVariant::~QVariant、QMapDataBase::freeNodeAndRebalance，包含循环遍历，返回处理结果。
// 名称：FUN_4156fe8a
// 地址：0x4156fe8a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4156fe8a(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  QMapNodeBase *pQVar3;

  FUN_4156fe40();
  iVar2 = 0;
  while (iVar1 = FUN_4156f702(*param_1,param_2), iVar1 != 0) {
    pQVar3 = (QMapNodeBase *)*param_1;
    FUN_414d7bdc(iVar1 + 0xc);
    QVariant::~QVariant((QVariant *)(iVar1 + 0x10));
    iVar2 = iVar2 + 1;
    QMapDataBase::freeNodeAndRebalance(pQVar3);
  }
  return iVar2;
}
