// 功能：PowerManagerModule 的信号发射包装(doRTCWakeupTask)：以 this、staticMetaObject 和信号索引 8 调用 0x13bc8 处的元对象激活函数，发出 doRTCWakeupTask 信号。
// 名称：doRTCWakeupTask
// 地址：0x16bc4
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::doRTCWakeupTask() */

void __thiscall PowerManagerModule::doRTCWakeupTask(PowerManagerModule *this)

{
  (*(code *)&LAB_00013bc8)(this,&staticMetaObject,8,0);
  return;
}
