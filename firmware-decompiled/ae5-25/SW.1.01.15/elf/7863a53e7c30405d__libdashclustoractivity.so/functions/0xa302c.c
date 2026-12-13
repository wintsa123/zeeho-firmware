// 功能：通过过程链接表转发对 SetMessageBox::saveBefore 的调用。
// 名称：saveBefore
// 地址：0xa302c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void SetMessageBox::saveBefore(void)

{
  saveBefore();
  return;
}
