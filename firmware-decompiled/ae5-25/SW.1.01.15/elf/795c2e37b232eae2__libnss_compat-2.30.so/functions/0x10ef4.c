// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、malloc、FUN_00010eb4、realloc、free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00010ef4
// 地址：0x10ef4
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00010ef4(char *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  size_t sVar2;
  undefined2 *puVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;

  sVar1 = strlen(param_1);
  if (*(int *)(param_2 + 0x14) == 0) {
    sVar2 = sVar1 * 2;
    if ((int)sVar2 < 0x200) {
      sVar2 = 0x200;
    }
    *(size_t *)(param_2 + 0x14) = sVar2;
    puVar3 = malloc(sVar2);
    *(undefined2 **)(param_2 + 0xc) = puVar3;
    if (puVar3 == (undefined2 *)0x0) {
      return;
    }
    iVar4 = 1;
    *(undefined4 *)(param_2 + 0x10) = 1;
    *puVar3 = 0x7c;
  }
  else {
    iVar4 = FUN_00010eb4(param_1,sVar1,param_2 + 0xc,*(int *)(param_2 + 0x14),param_4);
    if (iVar4 != 0) {
      return;
    }
    iVar4 = *(int *)(param_2 + 0x10);
    iVar6 = *(int *)(param_2 + 0x14);
    if ((int)(iVar4 + sVar1 + 1) < iVar6) {
      puVar3 = *(undefined2 **)(param_2 + 0xc);
    }
    else {
      if ((int)(sVar1 * 2) < 0x100) {
        sVar2 = iVar6 + 0x100;
      }
      else {
        sVar2 = iVar6 + sVar1 * 2;
      }
      *(size_t *)(param_2 + 0x14) = sVar2;
      puVar3 = realloc(*(void **)(param_2 + 0xc),sVar2);
      if (puVar3 == (undefined2 *)0x0) {
        free(*(void **)(param_2 + 0xc));
        *(undefined4 *)(param_2 + 0x14) = 0;
        return;
      }
      iVar4 = *(int *)(param_2 + 0x10);
      *(undefined2 **)(param_2 + 0xc) = puVar3;
    }
  }
  pcVar5 = __stpcpy((char *)(iVar4 + (int)puVar3),param_1);
  *pcVar5 = '|';
  pcVar5[1] = '\0';
  *(size_t *)(param_2 + 0x10) = sVar1 + 1 + *(int *)(param_2 + 0x10);
  return;
}
