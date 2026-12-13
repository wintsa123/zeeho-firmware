// 功能：功能未能确认；可见对 strlen、realloc 的调用。
// 名称：FUN_00013448
// 地址：0x13448
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00013448(char *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  size_t sVar2;
  undefined2 *puVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;

  sVar1 = strlen(param_1);
  if (*(int *)(param_2 + 0x10) == 0) {
    sVar2 = sVar1 * 2;
    if ((int)sVar2 < 0x200) {
      sVar2 = 0x200;
    }
    *(size_t *)(param_2 + 0x10) = sVar2;
    puVar3 = malloc(sVar2);
    *(undefined2 **)(param_2 + 8) = puVar3;
    if (puVar3 == (undefined2 *)0x0) {
      return;
    }
    iVar4 = 1;
    *(undefined4 *)(param_2 + 0xc) = 1;
    *puVar3 = 0x7c;
  }
  else {
    iVar4 = FUN_00013408(param_1,sVar1,param_2 + 8,*(int *)(param_2 + 0x10),param_4);
    if (iVar4 != 0) {
      return;
    }
    iVar4 = *(int *)(param_2 + 0xc);
    iVar6 = *(int *)(param_2 + 0x10);
    if ((int)(iVar4 + sVar1 + 1) < iVar6) {
      puVar3 = *(undefined2 **)(param_2 + 8);
    }
    else {
      if ((int)(sVar1 * 2) < 0x100) {
        sVar2 = iVar6 + 0x100;
      }
      else {
        sVar2 = iVar6 + sVar1 * 2;
      }
      *(size_t *)(param_2 + 0x10) = sVar2;
      puVar3 = realloc(*(void **)(param_2 + 8),sVar2);
      if (puVar3 == (undefined2 *)0x0) {
        free(*(void **)(param_2 + 8));
        *(undefined4 *)(param_2 + 0x10) = 0;
        return;
      }
      iVar4 = *(int *)(param_2 + 0xc);
      *(undefined2 **)(param_2 + 8) = puVar3;
    }
  }
  pcVar5 = __stpcpy((char *)(iVar4 + (int)puVar3),param_1);
  *pcVar5 = '|';
  pcVar5[1] = '\0';
  *(size_t *)(param_2 + 0xc) = sVar1 + 1 + *(int *)(param_2 + 0xc);
  return;
}
