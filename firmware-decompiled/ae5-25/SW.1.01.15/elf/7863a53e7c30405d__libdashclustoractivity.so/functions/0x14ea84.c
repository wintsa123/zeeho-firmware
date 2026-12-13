// 功能：校验设备条目的行号，有效时从列表取出记录指针，越界返回空指针。
// 名称：GetInfo
// 地址：0x14ea84
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListModel::GetInfo(int) */

undefined4 __thiscall DeviceListModel::GetInfo(DeviceListModel *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if ((param_1 < 0) ||
     (*(int *)(*(int *)(this + 8) + 0xc) - *(int *)(*(int *)(this + 8) + 8) <= param_1)) {
    uVar2 = 0;
  }
  else {
    puVar1 = (undefined4 *)QList<DeviceListItemData*>::operator[]((int)(this + 8));
    uVar2 = *puVar1;
  }
  return uVar2;
}
