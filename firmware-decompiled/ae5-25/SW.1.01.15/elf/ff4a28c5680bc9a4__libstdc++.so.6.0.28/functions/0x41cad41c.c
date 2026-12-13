// 功能：功能未能确认；可见对 operator_new__ 的调用。
// 名称：_M_alloc
// 地址：0x41cad41c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::strstreambuf::_M_alloc(unsigned int) */

void __thiscall std::strstreambuf::_M_alloc(strstreambuf *this,uint param_1)

{
  if (*(code **)(this + 0x20) == (code *)0x0) {
    operator_new__(param_1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41cad422. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(this + 0x20))();
  return;
}
