// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_free、FUN_00049234、FUN_00023498、FUN_00017ed8、FUN_00042238，操作全局量 DAT_0009a248、DAT_0009a24c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00049324
// 地址：0x49324
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00049324(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;

  uVar5 = *(undefined4 *)(param_1 + 0xd0);
  if (DAT_0009a248 != (code *)0x0) {
    (*DAT_0009a248)();
  }
  iVar1 = *(int *)(param_1 + 0x90);
  while (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 0xc);
    sqlite3_free(iVar1);
    iVar1 = iVar3;
  }
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_00049234(*(undefined4 *)(param_1 + 0xd8),*(undefined1 *)(param_1 + 10),
               *(undefined4 *)(param_1 + 0xa0),uVar5);
  *(undefined4 *)(param_1 + 0xd8) = 0;
  FUN_00023498(param_1);
  if (*(char *)(param_1 + 0x10) == '\0') {
    if (**(int **)(param_1 + 0x44) != 0) {
      uVar2 = FUN_00017ed8(param_1);
      if ((uVar2 & 0xff) == 10 || (uVar2 & 0xff) == 0xd) {
        *(uint *)(param_1 + 0x2c) = uVar2;
        *(undefined1 *)(param_1 + 0x11) = 6;
      }
    }
    FUN_00042238(param_1);
  }
  else {
    FUN_000234b4(param_1);
  }
  if (DAT_0009a24c != (code *)0x0) {
    (*DAT_0009a24c)();
  }
  piVar4 = *(int **)(param_1 + 0x44);
  if (*piVar4 != 0) {
    (**(code **)(*piVar4 + 4))(piVar4);
    *piVar4 = 0;
  }
  piVar4 = *(int **)(param_1 + 0x40);
  if (*piVar4 != 0) {
    (**(code **)(*piVar4 + 4))(piVar4);
    *piVar4 = 0;
  }
  FUN_0001ebc0(uVar5);
  (*DAT_00099390)(*(undefined4 *)(*(int *)(param_1 + 0xd4) + 0x2c));
  sqlite3_free(param_1);
  return 0;
}
