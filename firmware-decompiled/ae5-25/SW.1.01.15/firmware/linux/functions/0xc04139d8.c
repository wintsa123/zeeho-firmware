// 功能：批量修改页属性的回调：用新值按掩码替换 PTE 中的位
// 名称：change_page_range
// 地址：0xc04139d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 change_page_range(uint *param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  (*DAT_c078d024)(param_1,*param_4 | *param_1 & ~param_4[1],0,DAT_c078d024,param_4);
  return 0;
}
