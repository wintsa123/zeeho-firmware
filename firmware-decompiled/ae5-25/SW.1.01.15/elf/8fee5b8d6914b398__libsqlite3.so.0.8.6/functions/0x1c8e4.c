// 功能：实现 sqlite3_free_table：清理、释放相关资源或注销对象；调用 sqlite3_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：sqlite3_free_table
// 地址：0x1c8e4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_free_table(int param_1)

{
  int *piVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + -4);
  if (1 < iVar2) {
    piVar1 = (int *)(param_1 + -4);
    do {
      piVar1 = piVar1 + 1;
      if (*piVar1 != 0) {
        sqlite3_free();
      }
    } while (piVar1 != (int *)(param_1 + -8 + iVar2 * 4));
  }
  sqlite3_free((int *)(param_1 + -4));
  return;
}
