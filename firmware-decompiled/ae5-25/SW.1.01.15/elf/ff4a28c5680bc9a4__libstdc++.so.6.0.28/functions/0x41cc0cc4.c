// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__facet_shims::__collate_transform<wchar_t>、std::__throw_logic_error、std::__cxx11::wstring::_M_construct<wchar_t_const*>，使用字符串 "uninitialized __any_string"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41cc0cc4
// 地址：0x41cc0cc4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int * FUN_41cc0cc4(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int local_2c;
  int local_28;
  code *local_14;

  local_14 = (code *)0x0;
  std::__facet_shims::__collate_transform<wchar_t>
            (0,*(undefined4 *)(param_2 + 0xc),&local_2c,param_3,param_4);
  if (local_14 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("uninitialized __any_string");
  }
  *param_1 = (int)(param_1 + 2);
  std::__cxx11::wstring::_M_construct<wchar_t_const*>(param_1,local_2c,local_2c + local_28 * 4,0);
  if (local_14 != (code *)0x0) {
    (*local_14)(&local_2c);
  }
  return param_1;
}
