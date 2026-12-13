// 功能：DashClustorProperty：读取 DependModules。
// 名称：getDependModules
// 地址：0xb94b8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashClustorProperty::getDependModules() const */

DashClustorProperty * __thiscall DashClustorProperty::getDependModules(DashClustorProperty *this)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = operator_new(4);
  *puVar1 = &QListData::shared_null;
  *(undefined4 **)this = puVar1;
  puVar2 = operator_new(0x10);
  puVar2[3] = puVar1;
  *(undefined4 **)(this + 4) = puVar2;
  puVar2[2] = QtSharedPointer::
              ExternalRefCountWithCustomDeleter<QStringList,QtSharedPointer::NormalDeleter>::deleter
  ;
  *puVar2 = 1;
  puVar2[1] = 1;
  return this;
}
