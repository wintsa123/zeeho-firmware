// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：_M_copy
// 地址：0x41ccb9ac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::_M_copy(char*, char const*, unsigned int) */

void std::string::_M_copy(char *param_1,char *param_2,uint param_3)

{
  if (param_3 == 1) {
    *param_1 = *param_2;
    return;
  }
  if (param_3 == 0) {
    return;
  }
  memcpy(param_1,param_2,param_3);
  return;
}
