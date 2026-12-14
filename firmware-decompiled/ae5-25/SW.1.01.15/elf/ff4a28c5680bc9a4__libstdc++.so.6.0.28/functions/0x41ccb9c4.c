// 功能：实现 _M_move：复制、移动或整理数据；调用 std::string::_M_move、memmove，根据条件分支处理，读写参数对象字段，返回处理结果。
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
