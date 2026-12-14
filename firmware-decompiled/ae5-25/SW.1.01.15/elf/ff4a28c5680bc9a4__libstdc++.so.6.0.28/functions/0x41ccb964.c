// 功能：实现 _M_check_length：检查条件或比较数据并返回判断结果；调用 std::string::_M_check_length、__throw_length_error，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_check_length
// 地址：0x41ccb964
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::_M_check_length(unsigned int, unsigned int, char const*) const */

void __thiscall std::string::_M_check_length(string *this,uint param_1,uint param_2,char *param_3)

{
  if ((param_1 + 0x3ffffffc) - *(int *)(*(int *)this + -0xc) < param_2) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error(param_3);
  }
  return;
}
