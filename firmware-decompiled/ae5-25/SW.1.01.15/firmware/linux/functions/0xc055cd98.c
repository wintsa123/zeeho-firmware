// 功能：小键盘光标键入口：调用 k_cur.part.0 按键值与修饰状态生成并输出终端方向键序列。
// 名称：k_cur
// 地址：0xc055cd98
// 组件：Linux
// 反编译器：Ghidra 12.2

void k_cur(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    k_cur_part_0();
    return;
  }
  return;
}
