// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00035198，操作全局量 DAT_00075874，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002b574
// 地址：0x2b574
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0002b574(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (0 < param_1[4]) {
      iVar2 = 0;
      do {
        FUN_00035198(iVar1 + iVar2 * 0x10,param_1);
        iVar2 = iVar2 + 1;
        iVar1 = *param_1;
      } while (iVar2 < param_1[4]);
    }
    (*DAT_00075874)();
    *param_1 = 0;
  }
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}
