// 功能：实现 substr：处理相关业务逻辑；调用 std::string::substr、__throw_out_of_range_fmt、__pos、size、string，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，根据条件分支处理，读写参数对象字段。
// 名称：substr
// 地址：0x41ccd638
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::substr(unsigned int, unsigned int) const */

uint std::string::substr(uint param_1,uint param_2)

{
  uint in_r2;
  uint in_r3;

  if (*(uint *)(*(int *)param_2 + -0xc) < in_r2) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",in_r2
               ,*(uint *)(*(int *)param_2 + -0xc));
  }
  string((string *)param_1,(string *)param_2,in_r2,in_r3);
  return param_1;
}
