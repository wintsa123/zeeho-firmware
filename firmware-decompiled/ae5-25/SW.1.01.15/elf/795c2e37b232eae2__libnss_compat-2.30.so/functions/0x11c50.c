// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、malloc、FUN_000118c0、realloc、free，操作全局量 DAT_000250dc、DAT_000250d4，根据条件分支处理。
// 名称：FUN_00011c50
// 地址：0x11c50
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00011c50(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  undefined2 *puVar2;
  char *pcVar3;
  int iVar4;

  sVar1 = strlen(param_1);
  if (DAT_000250dc == (undefined2 *)0x0) {
    DAT_000250dc = (undefined2 *)(sVar1 * 2);
    if ((int)DAT_000250dc < 0x200) {
      DAT_000250dc = (undefined2 *)0x200;
    }
    puVar2 = malloc((size_t)DAT_000250dc);
    if (puVar2 == (undefined2 *)0x0) {
      DAT_000250d4 = puVar2;
      return;
    }
    DAT_000250d8 = 1;
    DAT_000250d4 = puVar2;
    *puVar2 = 0x7c;
    iVar4 = 1;
  }
  else {
    iVar4 = FUN_000118c0(param_1,sVar1,&DAT_000250d4,DAT_000250dc,param_4);
    if (iVar4 != 0) {
      return;
    }
    if ((int)(sVar1 + DAT_000250d8 + 1) < (int)DAT_000250dc) {
      iVar4 = DAT_000250d8;
      puVar2 = DAT_000250d4;
    }
    else {
      if ((int)(sVar1 * 2) < 0x100) {
        DAT_000250dc = (undefined2 *)((int)DAT_000250dc + 0x100);
      }
      else {
        DAT_000250dc = (undefined2 *)((int)DAT_000250dc + sVar1 * 2);
      }
      puVar2 = realloc(DAT_000250d4,(size_t)DAT_000250dc);
      if (puVar2 == (undefined2 *)0x0) {
        free(DAT_000250d4);
        DAT_000250dc = puVar2;
        return;
      }
      iVar4 = DAT_000250d8;
      DAT_000250d4 = puVar2;
    }
  }
  pcVar3 = __stpcpy((char *)(iVar4 + (int)puVar2),param_1);
  *pcVar3 = '|';
  pcVar3[1] = '\0';
  DAT_000250d8 = sVar1 + 1 + DAT_000250d8;
  return;
}
