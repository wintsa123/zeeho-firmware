// 功能：PowerManagerModule 的信号发射包装(doLTEWakeupTask)：以 this、staticMetaObject 和信号索引 5 调用 0x13bc8 处的元对象激活函数，发出 doLTEWakeupTask 信号。
// 名称：doLTEWakeupTask
// 地址：0x16b64
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::doLTEWakeupTask() */

void __thiscall PowerManagerModule::doLTEWakeupTask(PowerManagerModule *this)

{
  (*(code *)&LAB_00013bc8)(this,&staticMetaObject,5,0);
  return;
}
