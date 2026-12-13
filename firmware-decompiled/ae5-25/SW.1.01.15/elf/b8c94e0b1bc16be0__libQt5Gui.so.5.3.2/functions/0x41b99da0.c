// 功能：构造 QPolygon 对象。
// 名称：QPolygon
// 地址：0x41b99da0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPolygon::QPolygon(QRect const&, bool) */

QPolygon * __thiscall QPolygon::QPolygon(QPolygon *this,QRect *param_1,bool param_2)

{
  undefined4 uVar1;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_30;
  undefined4 uStack_2c;
  int local_28;
  int iStack_24;
  undefined4 local_20;
  int iStack_1c;

  if (param_2) {
    uVar1 = 5;
  }
  else {
    uVar1 = 4;
  }
  *(undefined4 **)this = &QArrayData::shared_null;
  FUN_41b9a560(this,uVar1);
  local_38 = *(undefined4 *)param_1;
  uStack_34 = *(undefined4 *)(param_1 + 4);
  FUN_41b9a58c(this,&local_38);
  uStack_2c = *(undefined4 *)(param_1 + 4);
  local_30 = *(int *)(param_1 + 8) + 1;
  FUN_41b9a58c(this,&local_30);
  local_28 = *(int *)(param_1 + 8) + 1;
  iStack_24 = *(int *)(param_1 + 0xc) + 1;
  FUN_41b9a58c(this,&local_28);
  local_20 = *(undefined4 *)param_1;
  iStack_1c = *(int *)(param_1 + 0xc) + 1;
  FUN_41b9a58c(this,&local_20);
  if (param_2) {
    local_20 = *(undefined4 *)param_1;
    iStack_1c = *(int *)(param_1 + 4);
    FUN_41b9a58c(this,&local_20);
  }
  return this;
}
