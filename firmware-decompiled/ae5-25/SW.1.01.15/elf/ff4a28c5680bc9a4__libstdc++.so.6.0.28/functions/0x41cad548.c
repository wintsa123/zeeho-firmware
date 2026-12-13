// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// 名称：_M_free
// 地址：0x41cad548
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::strstreambuf::_M_free(char*) */

void __thiscall std::strstreambuf::_M_free(strstreambuf *this,char *param_1)

{
  if (param_1 == (char *)0x0) {
    return;
  }
  if (*(code **)(this + 0x24) == (code *)0x0) {
    operator_delete__(param_1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41cad552. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(this + 0x24))();
  return;
}
