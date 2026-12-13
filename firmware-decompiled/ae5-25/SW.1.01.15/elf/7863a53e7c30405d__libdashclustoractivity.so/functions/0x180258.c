// 功能：CFmoto_Ride：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x180258
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CFmoto_Ride::metaObject() const */

undefined1 * __thiscall CFmoto_Ride::metaObject(CFmoto_Ride *this)

{
  undefined1 *puVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return staticMetaObject;
  }
  puVar1 = (undefined1 *)QObjectData::dynamicMetaObject();
  return puVar1;
}
