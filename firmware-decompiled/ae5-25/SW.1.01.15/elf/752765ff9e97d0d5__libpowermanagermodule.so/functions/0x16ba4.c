// 功能：功能未能确认；电源管理接口 doWelcomeTask 通过 LAB_00013bc8 间接转交，实际处理方法待核。
// 名称：doWelcomeTask
// 地址：0x16ba4
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::doWelcomeTask() */

void __thiscall PowerManagerModule::doWelcomeTask(PowerManagerModule *this)

{
  (*(code *)&LAB_00013bc8)(this,&staticMetaObject,7,0);
  return;
}
