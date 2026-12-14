// 功能：PowerManagerModule 的信号发射包装(accOn_batteryVoltageLevelNormal)：以 this、staticMetaObject 和信号索引 4 调用 0x13bc8 处的元对象激活函数，发出 accOn_batteryVoltageLevelNormal 信号。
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
