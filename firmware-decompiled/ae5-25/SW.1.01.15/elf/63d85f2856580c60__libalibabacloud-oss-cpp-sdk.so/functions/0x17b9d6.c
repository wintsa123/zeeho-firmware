// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：_M_set_retrieved_flag
// 地址：0x17b9d6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_State_baseV2::_M_set_retrieved_flag() */

void __thiscall std::__future_base::_State_baseV2::_M_set_retrieved_flag(_State_baseV2 *this)

{
  _State_baseV2 _Var1;
  bool bVar2;
  _State_baseV2 *p_Var3;

  p_Var3 = this + 0xc;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(p_Var3);
    _Var1 = *p_Var3;
    bVar2 = (bool)hasExclusiveAccess(p_Var3);
  } while (!bVar2);
  *p_Var3 = (_State_baseV2)0x1;
  DataMemoryBarrier(0x1b);
  if (_Var1 != (_State_baseV2)0x0) {
    std::__throw_future_error(1);
  }
  return;
}
