// 功能：通过表中偏移 0x124 处的函数指针转发调用。
// 名称：appCallidle
// 地址：0xf7c6a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::appCallidle() */

void __thiscall BaseWidget::appCallidle(BaseWidget *this)

{
                    /* WARNING: Could not recover jumptable at 0x000f7c72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0x44) + 0x124))();
  return;
}
