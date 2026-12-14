// 功能：PowerManagerModule 的信号发射包装(accOff)：以 this、staticMetaObject 和信号索引 2 调用 0x13bc8 处的元对象激活函数，发出 accOff 信号。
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
