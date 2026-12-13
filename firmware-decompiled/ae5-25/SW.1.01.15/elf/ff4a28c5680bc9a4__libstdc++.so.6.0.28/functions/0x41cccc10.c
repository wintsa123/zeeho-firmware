// 功能：string：插入元素。
// 名称：insert
// 地址：0x41cccc10
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::insert(unsigned int, std::string const&, unsigned int, unsigned int) */

void std::string::insert(uint param_1,string *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint in_stack_00000000;

  uVar1 = *(uint *)(*(int *)param_3 + -0xc);
  if (uVar1 < param_4) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::insert",
               param_4,uVar1);
  }
  if (uVar1 - param_4 <= in_stack_00000000) {
    in_stack_00000000 = uVar1 - param_4;
  }
  insert((string *)param_1,(uint)param_2,(char *)(param_4 + *(int *)param_3),in_stack_00000000);
  return;
}
