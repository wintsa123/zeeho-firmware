// 功能：查找 symbol。
// 名称：find_symbol
// 地址：0x120d4
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

void find_symbol(undefined4 *param_1,undefined4 param_2)

{
  undefined4 local_c;

  if (param_1 != (undefined4 *)0x0) {
    local_c = param_2;
    bsearch(&local_c,(void *)*param_1,param_1[1],0xc,(__compar_fn_t)&LAB_00011e08_1);
  }
  return;
}
