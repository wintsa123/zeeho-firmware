// 功能：实现 tv_sub：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：tv_sub
// 地址：0x19258c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* tv_sub(timeval*, timeval*) */

void tv_sub(timeval *param_1,timeval *param_2)

{
  __time_t _Var1;
  int iVar2;

  _Var1 = param_1->tv_sec - param_2->tv_sec;
  iVar2 = param_1->tv_usec - param_2->tv_usec;
  if (iVar2 < 0) {
    _Var1 = _Var1 + -1;
    iVar2 = -iVar2;
  }
  param_1->tv_sec = _Var1;
  param_1->tv_usec = iVar2;
  return;
}
