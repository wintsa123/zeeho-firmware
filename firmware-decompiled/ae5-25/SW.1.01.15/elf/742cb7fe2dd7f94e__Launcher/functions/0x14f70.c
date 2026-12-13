// 功能：将调用转交给 QArrayData::deallocate。
// 名称：deallocate
// 地址：0x14f70
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QTypedArrayData<unsigned short>::deallocate(QArrayData*) */

void QTypedArrayData<unsigned_short>::deallocate(QArrayData *param_1)

{
  QArrayData::deallocate(param_1,2,4);
  return;
}
