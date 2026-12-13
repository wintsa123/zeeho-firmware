// 功能：通过过程链接表转发对 android::Looper::addFd 的调用。
// 名称：addFd
// 地址：0x1b494
// 组件：libutils.so
// 反编译器：Ghidra 12.2

void __thiscall
android::Looper::addFd(Looper *this,int param_1,int param_2,int param_3,sp *param_4,void *param_5)

{
  addFd(this,param_1,param_2,param_3,param_4,param_5);
  return;
}
