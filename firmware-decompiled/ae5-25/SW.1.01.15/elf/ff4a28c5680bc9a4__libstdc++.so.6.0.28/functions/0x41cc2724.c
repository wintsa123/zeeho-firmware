// 功能：实现 __messages_open<wchar_t>：初始化、分配或创建对象并建立所需关联；调用 std::__facet_shims::__messages_open<wchar_t>、__cxx11::string::_M_construct<char_const*>、operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__messages_open<wchar_t>
// 地址：0x41cc2724
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* int std::__facet_shims::__messages_open<wchar_t>(std::integral_constant<bool, true>,
   std::locale::facet const*, char const*, unsigned int, std::locale const&) */

int std::__facet_shims::__messages_open<wchar_t>
              (undefined4 param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined1 *local_28 [2];
  undefined1 auStack_20 [16];

  local_28[0] = auStack_20;
  __cxx11::string::_M_construct<char_const*>(local_28,param_3,param_3 + param_4,0);
  iVar1 = (**(code **)(*param_2 + 8))(param_2,local_28,param_5);
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
  return iVar1;
}
