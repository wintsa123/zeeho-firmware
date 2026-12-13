// 功能：功能未能确认；可见函数指针操作。
// 名称：syncState
// 地址：0x41b7a12a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngine::syncState() */

void __thiscall QPaintEngine::syncState(QPaintEngine *this)

{
  (**(code **)(*(int *)this + 0x10))(this,*(undefined4 *)(this + 4));
  if ((int)((uint)(byte)this[0xc] << 0x1d) < 0) {
                    /* WARNING: Could not recover jumptable at 0x41b7a148. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)this + 0xb8))(this);
    return;
  }
  return;
}
