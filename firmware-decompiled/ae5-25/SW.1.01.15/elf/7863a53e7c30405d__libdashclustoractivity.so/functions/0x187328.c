// 功能：splab：根据类型名转换 Qt 对象指针。
// 名称：qt_metacast
// 地址：0x187328
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* splab::qt_metacast(char const*) */

splab * __thiscall splab::qt_metacast(splab *this,char *param_1)

{
  splab *psVar1;
  int iVar2;

  psVar1 = (splab *)0x0;
  if (param_1 != (char *)0x0) {
    iVar2 = strcmp(param_1,"splab");
    if (iVar2 != 0) {
      psVar1 = (splab *)QLabel::qt_metacast((char *)this);
      return psVar1;
    }
    psVar1 = this;
  }
  return psVar1;
}
