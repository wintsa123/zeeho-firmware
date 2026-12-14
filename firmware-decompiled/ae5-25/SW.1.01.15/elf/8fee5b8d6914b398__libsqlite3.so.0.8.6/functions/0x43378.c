// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001f48c、sqlite3_free、FUN_0004264c、FUN_000431e4、FUN_0001f4c8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00043378
// 地址：0x43378
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00043378(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar5 = *param_1;
  if (iVar5 != 0) {
    iVar6 = param_1[1];
    if (*(char *)(iVar5 + 9) != '\0') {
      FUN_0001f48c(iVar5);
    }
    sqlite3_free(param_1[0xc]);
    param_1[0xc] = 0;
    *(undefined1 *)((int)param_1 + 0x42) = 0;
    piVar2 = *(int **)(iVar6 + 8);
    if (*(int **)(iVar6 + 8) == param_1) {
      *(int *)(iVar6 + 8) = param_1[2];
    }
    else {
      do {
        piVar3 = (int *)piVar2[2];
        if (piVar3 == param_1) {
          piVar2[2] = param_1[2];
          break;
        }
        piVar2 = piVar3;
      } while (piVar3 != (int *)0x0);
    }
    iVar1 = (int)(char)param_1[0x11];
    if (-1 < iVar1) {
      piVar2 = param_1 + 0x1d;
      iVar4 = 0;
      do {
        piVar2 = piVar2 + 1;
        iVar4 = iVar4 + 1;
        if (*piVar2 != 0) {
          FUN_0004264c(*(undefined4 *)(*piVar2 + 0x48));
          iVar1 = (int)(char)param_1[0x11];
        }
      } while (iVar4 <= iVar1);
    }
    if (*(char *)(iVar6 + 0x14) == '\0') {
      FUN_000431e4(iVar6 + 0xc);
    }
    sqlite3_free(param_1[3]);
    if ((*(char *)(iVar5 + 9) != '\0') &&
       (iVar6 = *(int *)(iVar5 + 0xc) + -1, *(int *)(iVar5 + 0xc) = iVar6, iVar6 == 0)) {
      FUN_0001f4c8(iVar5);
      return 0;
    }
  }
  return 0;
}
