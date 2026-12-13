// 功能：功能未能确认；可见对 QMapDataBase::freeTree、QMapDataBase::freeData 的调用。
// 名称：FUN_41509fbc
// 地址：0x41509fbc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41509fbc(QMapDataBase *param_1)

{
  if (*(QMapNodeBase **)(param_1 + 0xc) != (QMapNodeBase *)0x0) {
    QMapDataBase::freeTree(param_1,*(QMapNodeBase **)(param_1 + 0xc),4);
  }
  QMapDataBase::freeData(param_1);
  return;
}
