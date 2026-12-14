// 功能：用 ApiAllocator 将 int64_t 值封装为 JSON 数值节点（WithInt64 重载，键为 CrtString），再调用 WithNewKeyValue 写入当前对象。
// 名称：WithInt64
// 地址：0x3e8ef6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonObject::WithInt64(std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const&, long long) */

undefined4 Aws::Crt::JsonObject::WithInt64(basic_string *param_1,longlong param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *in_r1;
  double dVar3;
  undefined4 local_20;
  undefined4 uStack_1c;

  pcVar1 = (char *)std::__cxx11::
                   basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::c_str
                             (in_r1);
  local_20 = (undefined4)param_2;
  uStack_1c = (undefined4)((ulonglong)param_2 >> 0x20);
  dVar3 = (double)__aeabi_l2d(local_20,uStack_1c);
  uVar2 = WithDouble((JsonObject *)param_1,pcVar1,dVar3);
  return uVar2;
}
