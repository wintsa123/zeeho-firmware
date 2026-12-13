// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x74 处的操作。
// 名称：FUN_41557b7c
// 地址：0x41557b7c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41557b7c(int param_1)

{
  int *piVar1;

  *(undefined4 *)(param_1 + 0x74) = 0;
  *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) & 0xc0000000;
  piVar1 = *(int **)(param_1 + 0x40);
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41557b94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x54))(piVar1,0x1000000);
  return;
}
