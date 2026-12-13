// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
// 名称：FUN_0004521c
// 地址：0x4521c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0004521c(int param_1,undefined4 param_2)

{
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xfe;
  if (*(int *)(param_1 + 8) != 0) {
    (*DAT_00075874)();
    *(undefined4 *)(param_1 + 8) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0004524a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x14))(*(int **)(param_1 + 4),param_2);
  return;
}
