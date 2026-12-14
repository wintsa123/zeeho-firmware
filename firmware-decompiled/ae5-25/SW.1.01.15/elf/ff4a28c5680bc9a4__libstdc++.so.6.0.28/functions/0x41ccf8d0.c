// 功能：实现 substr：处理相关业务逻辑；调用 std::wstring::substr、__throw_out_of_range_fmt、__pos、size、wstring，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，根据条件分支处理，读写参数对象字段。
// 名称：substr
// 地址：0x41ccf8d0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::substr(unsigned int, unsigned int) const */

uint std::wstring::substr(uint param_1,uint param_2)

{
  uint in_r2;
  uint in_r3;

  if (*(uint *)(*(int *)param_2 + -0xc) < in_r2) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",in_r2
               ,*(uint *)(*(int *)param_2 + -0xc));
  }
  wstring((wstring *)param_1,(wstring *)param_2,in_r2,in_r3);
  return param_1;
}
