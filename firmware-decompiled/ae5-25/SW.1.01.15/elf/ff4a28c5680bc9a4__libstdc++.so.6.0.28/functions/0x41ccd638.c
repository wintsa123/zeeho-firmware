// 功能：功能未能确认；可见对 __throw_out_of_range_fmt、string 的调用。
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
