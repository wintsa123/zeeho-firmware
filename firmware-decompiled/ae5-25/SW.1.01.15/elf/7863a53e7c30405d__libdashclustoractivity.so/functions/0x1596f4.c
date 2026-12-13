// 功能：功能未能确认；可见对 WifiControl::WifiStaInfo::WifiStaInfo 的调用。
// 名称：Create
// 地址：0x1596f4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiStaInfo, true>::Create(void const*)
    */

WifiStaInfo *
QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiStaInfo,true>::Create(void *param_1)

{
  WifiStaInfo *this;

  if (param_1 == (void *)0x0) {
    this = operator_new(0x20);
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(this + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined4 *)(this + 0x1c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 **)this = &QArrayData::shared_null;
    *(undefined4 **)(this + 8) = &QArrayData::shared_null;
    *(undefined4 **)(this + 0xc) = &QArrayData::shared_null;
    *(undefined4 **)(this + 0x1c) = &QArrayData::shared_null;
    *(undefined4 **)(this + 0x10) = &QListData::shared_null;
    *(undefined4 **)(this + 0x14) = &QArrayData::shared_null;
  }
  else {
    this = operator_new(0x20);
    WifiControl::WifiStaInfo::WifiStaInfo(this,param_1);
  }
  return this;
}
