// 功能：返回表达式 *(int *)(param_1 + 0x100) == *param_2 的值。
// 名称：__match_devt
// 地址：0xc0582c50
// 组件：Linux
// 反编译器：Ghidra 12.2

bool __match_devt(int param_1,int *param_2)

{
  return *(int *)(param_1 + 0x100) == *param_2;
}
