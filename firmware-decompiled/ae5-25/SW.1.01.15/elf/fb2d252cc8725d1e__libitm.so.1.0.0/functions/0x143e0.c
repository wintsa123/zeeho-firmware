// 功能：实现 nothrow_t_const&)：处理相关业务逻辑；调用 std::nothrow_t_const__、operator_new__、coprocessor_movefromRt、FUN_0001413c，操作全局量 LAB_0001433c_1，根据条件分支处理。
// 名称：nothrow_t_const&)
// 地址：0x143e0
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

/* transaction clone for operator new[](unsigned int, std::nothrow_t const&) */

void * operator_new[](unsigned_int,std::nothrow_t_const__(uint param_1,nothrow_t *param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  pvVar1 = operator_new__(param_1,param_2);
  if (pvVar1 != (void *)0x0) {
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    FUN_0001413c(*puVar2,pvVar1,&LAB_0001433c_1);
  }
  return pvVar1;
}
