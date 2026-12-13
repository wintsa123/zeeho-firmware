// 功能：功能未能确认；电源管理接口 batteryVoltageLevelUnnormal 通过 LAB_00013bc8 间接转交，实际处理方法待核。
// 名称：batteryVoltageLevelUnnormal
// 地址：0x16b24
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::batteryVoltageLevelUnnormal() */

void __thiscall PowerManagerModule::batteryVoltageLevelUnnormal(PowerManagerModule *this)

{
  (*(code *)&LAB_00013bc8)(this,&staticMetaObject,3,0);
  return;
}
