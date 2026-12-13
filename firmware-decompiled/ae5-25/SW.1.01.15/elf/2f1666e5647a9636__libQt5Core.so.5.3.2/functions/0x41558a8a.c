// 功能：通过表中偏移 0x44 处的函数指针转发调用。
// 名称：reset
// 地址：0x41558a8a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::reset() */

void __thiscall QIODevice::reset(QIODevice *this)

{
                    /* WARNING: Could not recover jumptable at 0x41558a92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x44))(this,*(code **)(*(int *)this + 0x44),0,0);
  return;
}
