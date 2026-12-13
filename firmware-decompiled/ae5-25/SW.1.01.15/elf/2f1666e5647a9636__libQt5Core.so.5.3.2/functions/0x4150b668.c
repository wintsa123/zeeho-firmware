// 功能：ExternalRefCountData：设置 QObjectShared。
// 名称：setQObjectShared
// 地址：0x4150b668
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountData::setQObjectShared(QObject const*, bool) */

ulonglong QtSharedPointer::ExternalRefCountData::setQObjectShared(QObject *param_1,bool param_2)

{
  return (ulonglong)CONCAT14(param_2,param_1);
}
