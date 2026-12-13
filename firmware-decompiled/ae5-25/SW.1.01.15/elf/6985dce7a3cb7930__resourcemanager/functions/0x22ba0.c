// 功能：功能未能确认；可见对 __dynamic_cast 的调用。
// 名称：FUN_00022ba0
// 地址：0x22ba0
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00022ba0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_4c [56];

  FUN_000226a0(auStack_4c,"StateMachine","transitionTo",1);
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar1 = __dynamic_cast(*(int *)(param_1 + 0xc),&DAT_0003e040,&DAT_0003fcac,0);
    if (iVar1 != 0) {
      FUN_00022b68(iVar1,param_2);
    }
  }
  FUN_000226ee(auStack_4c);
  return;
}
