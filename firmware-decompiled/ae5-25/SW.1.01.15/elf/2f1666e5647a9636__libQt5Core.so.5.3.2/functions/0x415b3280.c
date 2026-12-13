// 功能：通过表中偏移 0x18 处的函数指针转发调用。
// 名称：size
// 地址：0x415b3280
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAssociativeIterable::size() const */

void __thiscall QAssociativeIterable::size(QAssociativeIterable *this)

{
                    /* WARNING: Could not recover jumptable at 0x415b3284. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(this + 0x18))(*(undefined4 *)this);
  return;
}
