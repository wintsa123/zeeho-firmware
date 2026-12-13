// 功能：将调用转交给 QArrayData::deallocate。
// 名称：FUN_415cd2e8
// 地址：0x415cd2e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415cd2e8(QArrayData *param_1)

{
  QArrayData::deallocate(param_1,4,4);
  return;
}
