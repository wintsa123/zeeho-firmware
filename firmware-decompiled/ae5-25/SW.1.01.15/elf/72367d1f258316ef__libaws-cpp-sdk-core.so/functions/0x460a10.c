// 功能：功能未能确认；可见对 aws_thread_current_thread_id、aws_thread_thread_id_equal 的调用。
// 名称：FUN_00460a10
// 地址：0x460a10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00460a10(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  puVar1 = (undefined4 *)FUN_0045f2fe(*(int *)(param_1 + 0x28) + 0x74);
  if (puVar1 != (undefined4 *)0x0) {
    uVar4 = *puVar1;
    uVar2 = aws_thread_current_thread_id();
    iVar3 = aws_thread_thread_id_equal(uVar4,uVar2);
    if (iVar3 != 0) {
      return 1;
    }
  }
  return 0;
}
