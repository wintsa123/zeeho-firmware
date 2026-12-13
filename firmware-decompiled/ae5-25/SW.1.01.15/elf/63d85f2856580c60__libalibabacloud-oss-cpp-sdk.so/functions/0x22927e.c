// 功能：构造 pair 对象。
// 名称：pair<std::thread,true>
// 地址：0x22927e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::pair<std::thread::id const, std::thread>::pair<std::thread, true>(std::thread::id const&,
   std::thread&&) */

pair<std::thread::id_const,std::thread> * __thiscall
std::pair<std::thread::id_const,std::thread>::pair<std::thread,true>
          (pair<std::thread::id_const,std::thread> *this,id *param_1,thread *param_2)

{
  thread *ptVar1;

  *(undefined4 *)this = *(undefined4 *)param_1;
  ptVar1 = forward<std::thread>((type *)param_2);
  thread::thread((thread *)(this + 4),ptVar1);
  return this;
}
