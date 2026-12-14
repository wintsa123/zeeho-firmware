// 功能：实现 _M_check：检查条件或比较数据并返回判断结果；调用 std::string::_M_check、__throw_out_of_range_fmt、__pos、size，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，根据条件分支处理，读写参数对象字段。
// 名称：_M_check
// 地址：0x41ccb944
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::_M_check(unsigned int, char const*) const */

void std::string::_M_check(uint param_1,char *param_2)

{
  if (*(char **)(*(int *)param_1 + -0xc) < param_2) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt("%s: __pos (which is %zu) > this->size() (which is %zu)");
  }
  return;
}
