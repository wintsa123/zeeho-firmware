// 功能：ios_base：注册 callback。
// 名称：register_callback
// 地址：0x41cba430
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios_base::register_callback(void (*)(std::ios_base::event, std::ios_base&, int), int) */

void __thiscall
std::ios_base::register_callback
          (ios_base *this,_func_void_event_ios_base_ptr_int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = operator_new(0x10);
  uVar2 = *(undefined4 *)(this + 0x18);
  *(undefined4 **)(this + 0x18) = puVar1;
  puVar1[1] = param_1;
  puVar1[2] = param_2;
  *puVar1 = uVar2;
  puVar1[3] = 0;
  return;
}
