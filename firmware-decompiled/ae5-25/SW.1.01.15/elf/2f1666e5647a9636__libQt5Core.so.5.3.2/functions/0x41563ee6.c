// 功能：功能未能确认。
// 名称：port
// 地址：0x41563ee6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::port(int) const */

int __thiscall QUrl::port(QUrl *this,int param_1)

{
  int iVar1;

  if ((*(int *)this != 0) && (iVar1 = *(int *)(*(int *)this + 4), iVar1 != -1)) {
    param_1 = iVar1;
  }
  return param_1;
}
