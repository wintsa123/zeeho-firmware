// 功能：功能未能确认；可见将 0x84 写入 param_1 偏移 0xf 处的操作。
// 名称：FUN_0015d32c
// 地址：0x15d32c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0015d394) */

void FUN_0015d32c(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc4);
  if ((*(char *)(iVar1 + 2) != '\0') || (*(char *)(iVar1 + 0x5a) != '\0')) {
    return;
  }
  if (*(char *)(param_1 + 0xe) == -0x7c) {
    *(undefined1 *)(param_1 + 0xf) = 0x84;
    *(undefined1 *)(param_1 + 0x10) = 3;
    *(undefined1 *)(param_1 + 0xe) = 0x82;
                    /* WARNING: Could not recover jumptable at 0x0015d392. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x48))
              (*(undefined4 *)(param_1 + 4),*(undefined1 *)(param_1 + 0x20),
               *(undefined2 *)(param_1 + 200));
    return;
  }
  FUN_0015d2c8();
  return;
}
