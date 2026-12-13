// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<char,char>
// 地址：0x247168
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<char>::construct<char, char>(char*, char&&) */

void __thiscall
__gnu_cxx::new_allocator<char>::construct<char,char>
          (new_allocator<char> *this,char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;

  pcVar2 = std::forward<char>((type *)param_2);
  cVar1 = *pcVar2;
  pcVar2 = operator_new(1,param_1);
  *pcVar2 = cVar1;
  return;
}
