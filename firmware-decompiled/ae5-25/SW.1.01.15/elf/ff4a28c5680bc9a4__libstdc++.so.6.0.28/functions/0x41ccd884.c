// 功能：功能未能确认；可见对 __throw_out_of_range_fmt、replace 的调用。
// 名称：replace
// 地址：0x41ccd884
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::replace(unsigned int, unsigned int, std::string const&, unsigned int, unsigned int)
    */

void std::string::replace(uint param_1,uint param_2,string *param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint in_stack_00000004;

  uVar1 = *(uint *)(*(int *)param_4 + -0xc);
  if (uVar1 < param_5) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::replace",
               param_5,uVar1);
  }
  uVar2 = uVar1 - param_5;
  if (in_stack_00000004 <= uVar1 - param_5) {
    uVar2 = in_stack_00000004;
  }
  replace((string *)param_1,param_2,(uint)param_3,(char *)(*(int *)param_4 + param_5),uVar2);
  return;
}
