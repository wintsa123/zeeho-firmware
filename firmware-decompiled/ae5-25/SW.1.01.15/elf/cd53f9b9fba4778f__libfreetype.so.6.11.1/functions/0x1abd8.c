// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：ft_mem_free
// 地址：0x1abd8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void ft_mem_free(int param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001abdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 8))();
  return;
}
