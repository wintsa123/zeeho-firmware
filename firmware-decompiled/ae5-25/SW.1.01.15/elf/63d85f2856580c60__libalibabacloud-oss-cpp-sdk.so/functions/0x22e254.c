// 功能：实现 _M_has_alt：检查条件或比较数据并返回判断结果；调用 std::__detail::_State_base::_M_has_alt，根据条件分支处理，返回处理结果。
// 名称：_M_has_alt
// 地址：0x22e254
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_State_base::_M_has_alt() */

undefined4 __thiscall std::__detail::_State_base::_M_has_alt(_State_base *this)

{
  undefined4 uVar1;

  if (((*(int *)this == 1) || (*(int *)this == 2)) || (*(int *)this == 7)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
