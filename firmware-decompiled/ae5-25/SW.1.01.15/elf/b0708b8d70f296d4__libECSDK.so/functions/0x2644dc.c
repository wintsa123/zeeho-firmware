// 功能：功能未能确认；可见函数指针操作。
// 名称：equivalent
// 地址：0x2644dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::_V2::error_category::equivalent(int, std::error_condition const&) const */

bool __thiscall
std::_V2::error_category::equivalent(error_category *this,int param_1,error_condition *param_2)

{
  bool bVar1;
  int local_18;
  int local_14;

  (**(code **)(*(int *)this + 0x14))(&local_18,this,param_1);
  if (local_14 == *(int *)(param_2 + 4)) {
    bVar1 = local_18 == *(int *)param_2;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
