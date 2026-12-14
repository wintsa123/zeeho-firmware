// 功能：PowerManagerModule 的信号发射包装(wakeupBoot)：以 this、staticMetaObject 和信号索引 1 调用 0x13bc8 处的元对象激活函数，发出 wakeupBoot 信号。
// 名称：wakeupBoot
// 地址：0x16ae4
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::wakeupBoot() */

void __thiscall PowerManagerModule::wakeupBoot(PowerManagerModule *this)

{
  (*(code *)&LAB_00013bc8)(this,&staticMetaObject,1,0);
  return;
}
