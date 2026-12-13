// 功能：功能未能确认；电源管理接口 normalBoot 通过 LAB_00013bc8 间接转交，实际处理方法待核。
// 名称：normalBoot
// 地址：0x16ac4
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::normalBoot() */

void __thiscall PowerManagerModule::normalBoot(PowerManagerModule *this)

{
  (*(code *)&LAB_00013bc8)(this,&staticMetaObject,0);
  return;
}
