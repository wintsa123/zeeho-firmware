// 功能：构造 SimpleLooperCallback 对象。
// 名称：SimpleLooperCallback
// 地址：0x1eb50
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SimpleLooperCallback::SimpleLooperCallback(int (*)(int, int, void*)) */

SimpleLooperCallback * __thiscall
android::SimpleLooperCallback::SimpleLooperCallback
          (SimpleLooperCallback *this,_func_int_int_int_void_ptr *param_1)

{
  RefBase::RefBase((RefBase *)(this + 8));
  *(undefined4 *)this = 0x32e34;
  *(_func_int_int_int_void_ptr **)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = 0x32e5c;
  return this;
}
