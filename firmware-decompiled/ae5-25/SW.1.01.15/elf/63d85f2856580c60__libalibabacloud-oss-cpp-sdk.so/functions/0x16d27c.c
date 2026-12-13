// 功能：通过过程链接表转发对 std::get 的调用。
// 名称：get<1u,bool*,std::default_delete<bool[]>>
// 地址：0x16d27c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::get<1u,bool*,std::default_delete<bool[]>>(tuple *param_1)

{
  type *ptVar1;

  ptVar1 = get<1u,bool*,std::default_delete<bool[]>>(param_1);
  return ptVar1;
}
