// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001f48c、sqlite3_free、FUN_000466b4、FUN_0004264c、FUN_0001f4c8，操作全局量 LAB_00046a10、LAB_00046a58，根据条件分支处理，包含循环遍历。
// 名称：FUN_000469e4
// 地址：0x469e4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000469e4(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar2 = 0;
  if (param_1 != 0) {
    if (*(char *)(param_1 + 9) == '\0') {
      iVar4 = *(int *)(*(int *)(param_1 + 4) + 8);
      if (iVar4 != 0) goto LAB_00046a10;
      iVar2 = 0;
    }
    else {
      FUN_0001f48c();
      for (iVar4 = *(int *)(*(int *)(param_1 + 4) + 8); iVar4 != 0; iVar4 = *(int *)(iVar4 + 8)) {
LAB_00046a10:
        if ((param_3 == 0) || (bVar1 = *(byte *)(iVar4 + 0x40), (bVar1 & 1) != 0)) {
          sqlite3_free(*(undefined4 *)(iVar4 + 0x30));
          *(undefined4 *)(iVar4 + 0x30) = 0;
          *(undefined1 *)(iVar4 + 0x42) = 4;
          *(undefined4 *)(iVar4 + 0x3c) = param_2;
        }
        else if ((*(byte *)(iVar4 + 0x42) - 1 < 2) && (iVar2 = FUN_000466b4(iVar4), iVar2 != 0)) {
          FUN_000469e4(param_1,iVar2,bVar1 & 1);
          goto LAB_00046a58;
        }
        if (-1 < *(char *)(iVar4 + 0x44)) {
          piVar3 = (int *)(iVar4 + 0x74);
          iVar2 = 0;
          do {
            piVar3 = piVar3 + 1;
            iVar2 = iVar2 + 1;
            if (*piVar3 != 0) {
              FUN_0004264c(*(undefined4 *)(*piVar3 + 0x48));
            }
            *piVar3 = 0;
          } while (iVar2 <= *(char *)(iVar4 + 0x44));
        }
      }
      iVar2 = 0;
LAB_00046a58:
      if ((*(char *)(param_1 + 9) != '\0') &&
         (iVar4 = *(int *)(param_1 + 0xc) + -1, *(int *)(param_1 + 0xc) = iVar4, iVar4 == 0)) {
        FUN_0001f4c8(param_1);
        return iVar2;
      }
    }
  }
  return iVar2;
}
