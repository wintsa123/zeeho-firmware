// 功能：PowerManagerModule 的信号发射包装(batteryVoltageLevelUnnormal)：以 this、staticMetaObject 和信号索引 3 调用 0x13bc8 处的元对象激活函数，发出 batteryVoltageLevelUnnormal 信号。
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
