// 功能：比较两个 clk 句柄是否指向同一时钟：指针相同返回真；任一为空或属于错误指针区间返回假；否则比较两者解引用后的底层指针（*clk1 == *clk2）判断是否为同一核心对象。
// 名称：clk_is_match
// 地址：0xc054db44
// 组件：Linux
// 反编译器：Ghidra 12.2

bool clk_is_match(int *param_1,int *param_2)

{
  if (param_1 == param_2) {
    return true;
  }
  if ((param_1 == (int *)0x0) || (param_2 == (int *)0x0 || (int *)0xfffff000 < param_1)) {
    return false;
  }
  if (param_2 < (int *)0xfffff001) {
    return *param_1 == *param_2;
  }
  return false;
}
