// 功能：功能未能确认；电源管理接口 accOn_batteryVoltageLevelNormal 通过 LAB_00013bc8 间接转交，实际处理方法待核。
// 名称：accOn_batteryVoltageLevelNormal
// 地址：0x16b44
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::accOn_batteryVoltageLevelNormal() */

void __thiscall PowerManagerModule::accOn_batteryVoltageLevelNormal(PowerManagerModule *this)

{
  (*(code *)&LAB_00013bc8)(this,&staticMetaObject,4,0);
  return;
}
