// 功能：实现 freeData：清理、释放相关资源或注销对象；调用 QMapDataBase::freeData、operator_delete，根据条件分支处理，返回处理结果。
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
