// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__facet_shims::__messages_get<wchar_t>、std::__throw_logic_error、std::__cxx11::wstring::_M_construct<wchar_t_const*>，使用字符串 "uninitialized __any_string"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0025dc24
// 地址：0x25dc24
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int * FUN_0025dc24(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                  ,undefined4 *param_6)

{
  int local_34;
  int local_30;
  code *local_1c;

  local_1c = (code *)0x0;
  std::__facet_shims::__messages_get<wchar_t>
            (0,*(undefined4 *)(param_2 + 0x10),&local_34,param_3,param_4,param_5,*param_6,param_6[1]
            );
  if (local_1c == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("uninitialized __any_string");
  }
  *param_1 = (int)(param_1 + 2);
  std::__cxx11::wstring::_M_construct<wchar_t_const*>(param_1,local_34,local_34 + local_30 * 4,0);
  if (local_1c != (code *)0x0) {
    (*local_1c)(&local_34);
  }
  return param_1;
}
