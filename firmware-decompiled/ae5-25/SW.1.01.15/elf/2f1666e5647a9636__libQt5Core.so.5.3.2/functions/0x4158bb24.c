// 功能：将调用转交给 QArrayData::deallocate。
// 名称：FUN_4158bb24
// 地址：0x4158bb24
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158bb24(QArrayData *param_1)

{
  QArrayData::deallocate(param_1,8,4);
  return;
}
