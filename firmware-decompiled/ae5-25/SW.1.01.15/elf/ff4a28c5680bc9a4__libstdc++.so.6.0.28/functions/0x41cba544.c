// 功能：实现 _M_call_callbacks：处理相关业务逻辑；调用 std::ios_base::_M_call_callbacks，包含循环遍历，返回处理结果。
// 名称：_M_call_callbacks
// 地址：0x41cba544
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios_base::_M_call_callbacks(std::ios_base::event) */

void __thiscall std::ios_base::_M_call_callbacks(ios_base *this,undefined4 param_2)

{
  int *piVar1;

  for (piVar1 = *(int **)(this + 0x18); piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    (*(code *)piVar1[1])(param_2,this,piVar1[2]);
  }
  return;
}
