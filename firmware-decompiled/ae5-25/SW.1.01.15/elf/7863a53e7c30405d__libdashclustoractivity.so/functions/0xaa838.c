// 功能：通过过程链接表转发对 QDate::currentDate 的调用。
// 名称：currentDate
// 地址：0xaa838
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QDate::currentDate(void)

{
  currentDate();
  return;
}
