// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000226a0、__dynamic_cast、FUN_00023fa4、FUN_0001ab9c、FUN_000226ee，使用字符串 "StateMachine"，并访问全局量 DAT_0003e040，根据条件分支处理。
// 名称：FUN_000245b0
// 地址：0x245b0
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_000245b0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [56];

  FUN_000226a0(auStack_4c,"StateMachine","addState",1);
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar1 = __dynamic_cast(*(int *)(param_1 + 0xc),&DAT_0003e040,&DAT_0003fcac,0);
    if (iVar1 != 0) {
      local_54 = 0;
      uStack_50 = 0;
      FUN_00023fa4(iVar1,param_2,&local_54);
      FUN_0001ab9c(&uStack_50);
    }
  }
  FUN_000226ee(auStack_4c);
  return;
}
