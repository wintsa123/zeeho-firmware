// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair<std::thread,true>
// 地址：0x167770
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::pair<std::thread::id_const,std::thread>::pair<std::thread,true>
          (pair<std::thread::id_const,std::thread> *this,id *param_1,thread *param_2)

{
  pair<std::thread,true>(this,param_1,param_2);
  return;
}
