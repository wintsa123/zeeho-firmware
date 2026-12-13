// 功能：功能未能确认；函数体调用了 FUN_000226a0、FUN_000226ee。
// 名称：FUN_000227f8
// 地址：0x227f8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_000227f8(int param_1,int param_2)

{
  undefined1 auStack_4c [56];

  FUN_000226a0(auStack_4c,"SmHandler","invokeEnterMethods",1);
  for (; param_2 <= *(int *)(param_1 + 0x80); param_2 = param_2 + 1) {
    (**(code **)(*(int *)**(undefined4 **)(*(int *)(param_1 + 0x74) + param_2 * 8) + 8))();
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x74) + param_2 * 8) + 0x10) = 1;
  }
  FUN_000226ee(auStack_4c);
  return;
}
