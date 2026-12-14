// 功能：实现 new[]：初始化、分配或创建对象并建立所需关联；调用 new__、operator_new__、coprocessor_movefromRt、FUN_0001413c，根据条件分支处理，返回处理结果。
// 名称：new[]
// 地址：0x143ac
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

/* operator new[](unsigned int) */

void * new__(uint param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  pvVar1 = operator_new__(param_1);
  if (pvVar1 != (void *)0x0) {
    puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    FUN_0001413c(*puVar2,pvVar1,operator_delete__);
  }
  return pvVar1;
}
