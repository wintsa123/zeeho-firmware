// 功能：构造 DeviceListItemData 对象。
// 名称：DeviceListItemData
// 地址：0x150744
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListItemData::DeviceListItemData(QString, ItemStyle*) */

DeviceListItemData * __thiscall
DeviceListItemData::DeviceListItemData
          (DeviceListItemData *this,undefined4 *param_2,undefined4 param_3)

{
  RefCount *this_00;

  this_00 = (RefCount *)*param_2;
  *(RefCount **)this = this_00;
  QtPrivate::RefCount::ref(this_00);
  *(undefined4 **)(this + 4) = &QArrayData::shared_null;
  *(undefined4 **)(this + 8) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xc) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x14) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x24) = param_3;
  *(undefined4 *)(this + 0x28) = 0;
  this[0x10] = (DeviceListItemData)0x0;
  return this;
}
