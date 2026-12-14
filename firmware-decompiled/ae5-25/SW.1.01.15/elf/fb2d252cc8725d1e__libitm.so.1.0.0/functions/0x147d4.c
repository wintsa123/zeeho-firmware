// 功能：实现 _ITM_WaWU4：处理相关业务逻辑；调用 coprocessor_movefromRt。
// 名称：_ITM_WaWU4
// 地址：0x147d4
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void _ITM_WaWU4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x000147f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x68))(*(int **)(iVar1 + 4),param_1,param_2);
  return;
}
