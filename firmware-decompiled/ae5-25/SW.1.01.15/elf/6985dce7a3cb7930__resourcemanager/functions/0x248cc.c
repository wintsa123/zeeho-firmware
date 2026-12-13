// 功能：功能未能确认；函数体调用了 FUN_000226a0、FUN_00024760。
// 名称：FUN_000248cc
// 地址：0x248cc
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_000248cc(int param_1)

{
  undefined1 auStack_44 [56];

  FUN_000226a0(auStack_44,"Looper","requestStop",1);
  if (*(int *)(param_1 + 0x74) != 0) {
    FUN_00024760(*(int *)(param_1 + 0x74) + 0x10);
  }
  FUN_000226ee(auStack_44);
  return;
}
