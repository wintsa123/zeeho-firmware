// 功能：通过表中偏移 0xd0 处的函数指针转发调用。
// 名称：accept
// 地址：0x419178e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialog::accept() */

void __thiscall QDialog::accept(QDialog *this)

{
                    /* WARNING: Could not recover jumptable at 0x419178ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0xd0))(this,1);
  return;
}
