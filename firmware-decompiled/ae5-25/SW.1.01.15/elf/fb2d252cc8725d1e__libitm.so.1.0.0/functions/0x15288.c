// 功能：实现 _ITM_memmoveRtaWWn：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_0001451c。
// 名称：_ITM_memmoveRtaWWn
// 地址：0x15288
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void _ITM_memmoveRtaWWn(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar1 = FUN_0001451c();
  (**(code **)(**(int **)(iVar2 + 4) + 0x130))
            (*(int **)(iVar2 + 4),param_1,param_2,param_3,uVar1,0,3);
  return;
}
