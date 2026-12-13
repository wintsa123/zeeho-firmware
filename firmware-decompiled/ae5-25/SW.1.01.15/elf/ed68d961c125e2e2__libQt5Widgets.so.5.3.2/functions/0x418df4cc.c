// 功能：QLabel：设置 TextFormat。
// 名称：setTextFormat
// 地址：0x418df4cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::setTextFormat(Qt::TextFormat) */

void __thiscall QLabel::setTextFormat(QLabel *this,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *local_18;
  undefined4 *local_14;

  iVar2 = *(int *)(this + 4);
  if (*(undefined4 **)(iVar2 + 0x160) != param_2) {
    local_18 = *(undefined4 **)(iVar2 + 0x140);
    *(undefined4 **)(iVar2 + 0x160) = param_2;
    local_14 = param_2;
    FUN_4186dff2();
    if (local_18 != &QArrayData::shared_null) {
      puVar1 = *(undefined4 **)(iVar2 + 0x140);
      if (puVar1 != &QArrayData::shared_null) {
        *(undefined4 **)(iVar2 + 0x140) = &QArrayData::shared_null;
        local_14 = puVar1;
        FUN_4186e0ca(&local_14);
      }
      setText((QString *)this);
    }
    FUN_4186e0ca(&local_18);
  }
  return;
}
