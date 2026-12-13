// 功能：构造 Listener 对象。
// 名称：Listener
// 地址：0x1512c
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Listener::Listener(char const*, int) */

void __thiscall XOSAL::Listener::Listener(Listener *this,char *param_1,int param_2)

{
  *(char **)this = param_1;
  *(int *)(this + 4) = param_2;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  return;
}
