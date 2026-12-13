// 功能：功能未能确认；电源管理接口 dochargingTask 通过 LAB_00013bc8 间接转交，实际处理方法待核。
// 名称：dochargingTask
// 地址：0x16b84
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::dochargingTask() */

void __thiscall PowerManagerModule::dochargingTask(PowerManagerModule *this)

{
  (*(code *)&LAB_00013bc8)(this,&staticMetaObject,6,0);
  return;
}
