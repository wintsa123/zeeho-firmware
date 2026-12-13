// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x24 处的操作。
// 名称：FUN_002766f0
// 地址：0x2766f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002766f0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  iVar1 = __stack_chk_guard;
  puVar4 = *(undefined4 **)(param_1 + 0x28);
  while (iVar2 = __stack_chk_guard, puVar4 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x28) = *puVar4;
    FUN_00276680(param_1 + 0x24,param_1 + 0x49);
    puVar4 = *(undefined4 **)(param_1 + 0x28);
  }
  uVar3 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = uVar3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
