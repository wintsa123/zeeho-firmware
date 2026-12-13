// 功能：功能未能确认；检查条件 param_2 == 1。
// 名称：_M_assign
// 地址：0x287904
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::_M_assign(char*, unsigned int, char) */

void std::string::_M_assign(char *param_1,uint param_2,char param_3)

{
  if (param_2 == 1) {
    *param_1 = param_3;
    return;
  }
  if (param_2 == 0) {
    return;
  }
  memset(param_1,(int)param_3,param_2);
  return;
}
