// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_00017ed8
// 地址：0x17ed8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00017ed8(int param_1)

{
  int iVar1;

  if ((*(char *)(param_1 + 7) == '\0') &&
     (iVar1 = (**(code **)(**(int **)(param_1 + 0x44) + 0x14))(*(int **)(param_1 + 0x44),2),
     iVar1 != 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00017efa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x44) + 0x18))(*(int **)(param_1 + 0x44),param_1 + 0x58);
  return;
}
