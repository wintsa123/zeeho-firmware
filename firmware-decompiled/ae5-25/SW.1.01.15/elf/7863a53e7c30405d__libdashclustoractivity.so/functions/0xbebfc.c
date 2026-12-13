// 功能：功能未能确认；可见对 MCUCOMModule::GetInstance、MCUCOMModule::mcucom_get_vehicle_info2 的调用。
// 名称：slot_EleConsumption
// 地址：0xbebfc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawSportMode::slot_EleConsumption() */

void __thiscall DrawSportMode::slot_EleConsumption(DrawSportMode *this)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  char local_24;

  MCUCOMModule::GetInstance();
  MCUCOMModule::mcucom_get_vehicle_info2();
  if (local_24 != '\x01') {
    uVar1 = QString::toDouble((bool *)(this + 0x164));
    drawInsEleConsumption(this,(int)(longlong)((double)CONCAT44(extraout_s1,uVar1) * 10.0));
    QGraphicsItem::update((QRectF *)(this + 8));
  }
  return;
}
