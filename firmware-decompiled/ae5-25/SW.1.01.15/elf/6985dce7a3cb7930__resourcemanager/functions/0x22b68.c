// 功能：功能未能确认；函数体调用了 FUN_000226a0、FUN_00022ab6。
// 名称：FUN_00022b68
// 地址：0x22b68
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00022b68(int param_1,undefined4 param_2)

{
  undefined1 auStack_44 [52];

  FUN_000226a0(auStack_44,"SmHandler","transitionTo",1);
  FUN_00022ab6(param_1 + 0xc4,param_2);
  FUN_000226ee(auStack_44);
  return;
}
