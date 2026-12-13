// 功能：CFmoto_Ride：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x1802ac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CFmoto_Ride::qt_metacast(char const*) */

CFmoto_Ride * __thiscall CFmoto_Ride::qt_metacast(CFmoto_Ride *this,char *param_1)

{
  CFmoto_Ride *pCVar1;
  int iVar2;

  pCVar1 = (CFmoto_Ride *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"CFmoto_Ride");
    if (iVar2 != 0) {
      pCVar1 = (CFmoto_Ride *)QWidget::qt_metacast((char *)this);
      return pCVar1;
    }
    pCVar1 = this;
  }
  return pCVar1;
}
