// 功能：QMovie：设置 CacheMode。
// 名称：setCacheMode
// 地址：0x41afe08c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::setCacheMode(QMovie::CacheMode) */

void __thiscall QMovie::setCacheMode(QMovie *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x90) = param_2;
  return;
}
