// 功能：通过过程链接表转发对 QtSharedPointer::ExternalRefCountData::setQObjectShared 的调用。
// 名称：setQObjectShared
// 地址：0xa2860
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QtSharedPointer::ExternalRefCountData::setQObjectShared(QObject *param_1,bool param_2)

{
  setQObjectShared(param_1,param_2);
  return;
}
