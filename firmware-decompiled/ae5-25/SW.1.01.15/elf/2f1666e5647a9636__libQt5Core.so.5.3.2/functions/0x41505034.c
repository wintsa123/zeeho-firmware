// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：freeData
// 地址：0x41505034
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMapDataBase::freeData(QMapDataBase*) */

void QMapDataBase::freeData(QMapDataBase *param_1)

{
  if (param_1 == (QMapDataBase *)0x0) {
    return;
  }
  operator_delete(param_1);
  return;
}
