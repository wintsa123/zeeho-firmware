// 功能：实现 _M_setstate：处理相关业务逻辑；调用 std::wios::_M_setstate、__cxa_rethrow，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_setstate
// 地址：0x41ceaf04
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wios::_M_setstate(std::_Ios_Iostate) */

void __thiscall std::wios::_M_setstate(wios *this,uint param_2)

{
  *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | param_2;
  if ((param_2 & *(uint *)(this + 0x10)) != 0) {
                    /* WARNING: Subroutine does not return */
    __cxa_rethrow();
  }
  return;
}
