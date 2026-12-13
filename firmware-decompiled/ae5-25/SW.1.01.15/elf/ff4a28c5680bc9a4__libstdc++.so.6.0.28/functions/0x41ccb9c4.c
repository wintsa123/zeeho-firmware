// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// 名称：_M_move
// 地址：0x41ccb9c4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::_M_move(char*, char const*, unsigned int) */

void std::string::_M_move(char *param_1,char *param_2,uint param_3)

{
  if (param_3 == 1) {
    *param_1 = *param_2;
    return;
  }
  if (param_3 == 0) {
    return;
  }
  memmove(param_1,param_2,param_3);
  return;
}
