// 功能：功能未能确认；可见对 DIALOG_INFO::DIALOG_INFO 的调用。
// 名称：Create
// 地址：0xe6de0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<DIALOG_INFO, true>::Create(void const*) */

DIALOG_INFO * QtMetaTypePrivate::QMetaTypeFunctionHelper<DIALOG_INFO,true>::Create(void *param_1)

{
  DIALOG_INFO *this;

  if (param_1 == (void *)0x0) {
    this = operator_new(0x1c);
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(this + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 **)this = &QArrayData::shared_null;
    *(undefined2 *)(this + 0x18) = 0x100;
  }
  else {
    this = operator_new(0x1c);
    DIALOG_INFO::DIALOG_INFO(this,param_1);
  }
  return this;
}
