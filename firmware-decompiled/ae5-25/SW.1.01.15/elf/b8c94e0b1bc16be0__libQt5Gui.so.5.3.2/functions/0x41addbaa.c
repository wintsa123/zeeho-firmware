// 功能：通过表中偏移 0x10 处的函数指针转发调用。
// 名称：allowsInteraction
// 地址：0x41addbaa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSessionManager::allowsInteraction() */

void __thiscall QSessionManager::allowsInteraction(QSessionManager *this)

{
                    /* WARNING: Could not recover jumptable at 0x41addbb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(this + 4) + 0x40) + 0x10))();
  return;
}
