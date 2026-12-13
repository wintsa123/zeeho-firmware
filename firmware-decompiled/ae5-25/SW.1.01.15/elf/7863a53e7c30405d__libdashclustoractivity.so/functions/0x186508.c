// 功能：析构 DeviceListModel 对象。
// 名称：~DeviceListModel
// 地址：0x186508
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListModel::~DeviceListModel() */

DeviceListModel * __thiscall DeviceListModel::~DeviceListModel(DeviceListModel *this)

{
  ~DeviceListModel(this);
  operator_delete(this,0x10);
  return this;
}
