// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、malloc、FUN_00012930、realloc、free，操作全局量 DAT_0002513c、DAT_00025134，根据条件分支处理。
// 名称：FUN_00012b60
// 地址：0x12b60
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00012b60(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  undefined2 *puVar2;
  char *pcVar3;
  int iVar4;

  sVar1 = strlen(param_1);
  if (DAT_0002513c == (undefined2 *)0x0) {
    DAT_0002513c = (undefined2 *)(sVar1 * 2);
    if ((int)DAT_0002513c < 0x200) {
      DAT_0002513c = (undefined2 *)0x200;
    }
    puVar2 = malloc((size_t)DAT_0002513c);
    if (puVar2 == (undefined2 *)0x0) {
      DAT_00025134 = puVar2;
      return;
    }
    DAT_00025138 = 1;
    DAT_00025134 = puVar2;
    *puVar2 = 0x7c;
    iVar4 = 1;
  }
  else {
    iVar4 = FUN_00012930(param_1,sVar1,&DAT_00025134,DAT_0002513c,param_4);
    if (iVar4 != 0) {
      return;
    }
    if ((int)(sVar1 + DAT_00025138 + 1) < (int)DAT_0002513c) {
      iVar4 = DAT_00025138;
      puVar2 = DAT_00025134;
    }
    else {
      if ((int)(sVar1 * 2) < 0x100) {
        DAT_0002513c = (undefined2 *)((int)DAT_0002513c + 0x100);
      }
      else {
        DAT_0002513c = (undefined2 *)((int)DAT_0002513c + sVar1 * 2);
      }
      puVar2 = realloc(DAT_00025134,(size_t)DAT_0002513c);
      if (puVar2 == (undefined2 *)0x0) {
        free(DAT_00025134);
        DAT_0002513c = puVar2;
        return;
      }
      iVar4 = DAT_00025138;
      DAT_00025134 = puVar2;
    }
  }
  pcVar3 = __stpcpy((char *)(iVar4 + (int)puVar2),param_1);
  *pcVar3 = '|';
  pcVar3[1] = '\0';
  DAT_00025138 = sVar1 + 1 + DAT_00025138;
  return;
}
