// 功能：功能未能确认；PkwhDataInfo slot_setItem1_updata 中可见请求重绘。
// 名称：slot_setItem1_updata
// 地址：0x130780
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PkwhDataInfo::slot_setItem1_updata(_tStrInfo_SetIt1) */

void __thiscall PkwhDataInfo::slot_setItem1_updata(PkwhDataInfo *this,undefined4 param_2)

{
  PkwhDataInfo local_11;

  local_11 = SUB41((uint)param_2 >> 0x18,0);
  if (this[0x1b0] == local_11) {
    return;
  }
  this[0x1b0] = local_11;
  QWidget::update();
  return;
}
