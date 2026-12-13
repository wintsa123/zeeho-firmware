// 功能：功能未能确认；可见将 7 写入 param_1 偏移 0xe 处的操作。
// 名称：FUN_0015dae0
// 地址：0x15dae0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015dae0(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  iVar3 = __stack_chk_guard;
  uVar1 = *(undefined1 *)(param_1 + 0xe);
  uVar4 = *(undefined4 *)(param_1 + 0x48);
  *(undefined1 *)(param_1 + 0xe) = 7;
  *(undefined1 *)(param_1 + 0xf) = uVar1;
  if (*(char *)(param_1 + 0xcf) != -1) {
    *(undefined1 *)(param_1 + 0xcf) = 4;
  }
  uVar2 = *(undefined2 *)(param_1 + 0x42);
  *(undefined1 *)(param_1 + 0xd0) = 4;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined2 *)(param_1 + 0x42) = 0;
  *(undefined1 *)(param_1 + 0xbf) = 0;
  iVar5 = *(int *)(param_1 + 0xc0);
  FUN_0015d08c(param_1,1);
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_0015c190(param_1);
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* WARNING: Could not recover jumptable at 0x0015db5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar5 + 0x10))
            (*(undefined4 *)(param_1 + 4),*(undefined1 *)(param_1 + 0x58),uVar4,uVar2);
  return;
}
