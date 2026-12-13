// 功能：功能未能确认；电源管理接口 accOff 通过 LAB_00013bc8 间接转交，实际处理方法待核。
// 名称：accOff
// 地址：0x16b04
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::accOff() */

void __thiscall PowerManagerModule::accOff(PowerManagerModule *this)

{
  (*(code *)&LAB_00013bc8)(this,&staticMetaObject,2,0);
  return;
}
