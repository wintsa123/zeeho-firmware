// 功能：实现 __res_isourserver：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_0001515c。
// 名称：__res_isourserver
// 地址：0x15238
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

void __res_isourserver(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  FUN_0001515c(*puVar1,param_1);
  return;
}
