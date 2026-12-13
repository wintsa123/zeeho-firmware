// 功能：QRegExp：设置 CaseSensitivity。
// 名称：setCaseSensitivity
// 地址：0x41509236
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegExp::setCaseSensitivity(Qt::CaseSensitivity) */

void __thiscall QRegExp::setCaseSensitivity(QRegExp *this,int param_2)

{
  if ((param_2 != 0) != (*(int *)(*(int *)this + 0xc) != 0)) {
    FUN_41509010();
    *(int *)(*(int *)this + 0xc) = param_2;
  }
  return;
}
