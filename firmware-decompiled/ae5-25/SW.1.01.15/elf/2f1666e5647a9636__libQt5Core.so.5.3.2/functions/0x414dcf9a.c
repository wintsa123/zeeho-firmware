// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414dcf86、QMapDataBase::freeTree、QMapDataBase::freeData，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414dcf9a
// 地址：0x414dcf9a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414dcf9a(QMapDataBase *param_1)

{
  QMapNodeBase *pQVar1;

  pQVar1 = *(QMapNodeBase **)(param_1 + 0xc);
  if (pQVar1 != (QMapNodeBase *)0x0) {
    FUN_414dcf86(pQVar1);
    QMapDataBase::freeTree(param_1,pQVar1,4);
  }
  QMapDataBase::freeData(param_1);
  return;
}
