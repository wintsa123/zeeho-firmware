// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、QLoggingCategory::defaultCategory、QLoggingCategory::isEnabled、__tls_get_addr、FUN_414dc7d4，使用字符串 "default"，并访问全局量 PTR_4178c034，根据条件分支处理。
// 名称：FUN_414db11c
// 地址：0x414db11c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414db11c(undefined4 param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  FILE *__stream;
  int iVar2;
  char *pcVar3;
  QLoggingCategory *pQVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int local_1c;

  uVar6 = param_1;
  local_1c = param_2;
  if ((((*(char **)(param_2 + 0x10) != (char *)0x0) &&
       (iVar2 = strcmp(*(char **)(param_2 + 0x10),"default"), iVar2 != 0)) ||
      (pQVar4 = (QLoggingCategory *)QLoggingCategory::defaultCategory(),
      pQVar4 == (QLoggingCategory *)0x0)) ||
     (iVar2 = QLoggingCategory::isEnabled(pQVar4,param_1), iVar2 != 0)) {
    pcVar3 = (char *)__tls_get_addr(&PTR_4178c034);
    __stream = stderr;
    if (*pcVar3 == '\0') {
      *pcVar3 = '\x01';
      pcVar1 = DAT_4178cbf4;
      if ((DAT_4178cbf4 == FUN_414dc74c + 1) || (DAT_4178cbf8 != FUN_414dc6ec + 1)) {
        (*DAT_4178cbf8)(param_1,param_2,param_3);
      }
      else {
        FUN_414dc7d4(&local_1c,param_3,0x414dc6ed,0x414dc6ed,uVar6);
        (*pcVar1)(param_1,*(int *)(local_1c + 0xc) + local_1c);
        FUN_414d7bbc(&local_1c);
      }
      puVar5 = (undefined1 *)__tls_get_addr(&PTR_4178c034);
      *puVar5 = 0;
    }
    else {
      FUN_414dc7d4(&local_1c,param_3);
      fputs((char *)(*(int *)(local_1c + 0xc) + local_1c),__stream);
      FUN_414d7bbc(&local_1c);
    }
  }
  return;
}
