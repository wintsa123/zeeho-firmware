// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00022564
// 地址：0x22564
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00022564(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = *param_1;
  if (iVar2 < 1) {
    sqlite3_free(*param_2);
    *param_2 = 0;
    return;
  }
  iVar1 = *param_2;
  iVar3 = 0;
  do {
    iVar4 = iVar3 * 0x18;
    iVar3 = iVar3 + 1;
    iVar4 = *(int *)(iVar4 + iVar1 + 0x10);
    if (iVar4 != 0) {
      if (*(code **)(iVar4 + 0x10) != (code *)0x0) {
        (**(code **)(iVar4 + 0x10))(*(undefined4 *)(iVar4 + 0xc));
      }
      sqlite3_free(iVar4);
      iVar1 = *param_2;
      iVar2 = *param_1;
    }
  } while (iVar3 < iVar2);
  sqlite3_free();
  *param_2 = 0;
  return;
}
