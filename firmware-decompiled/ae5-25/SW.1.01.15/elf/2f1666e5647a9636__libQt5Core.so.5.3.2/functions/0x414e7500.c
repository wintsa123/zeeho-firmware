// 功能：实现 process：解析输入并执行相应处理流程；调用 QCommandLineParser::process、FUN_414e66b0、errorText、FUN_414d7b6e、fprintf，使用字符串 "%s "，并访问全局量 LAB_414e754a，根据条件分支处理。
// 名称：process
// 地址：0x414e7500
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLineParser::process(QStringList const&) */

void QCommandLineParser::process(QStringList *param_1)

{
  FILE *param0;
  int iVar1;
  QString *pQVar2;
  int in_r1;
  undefined *in_r3;
  QStringList *pQStack_28;
  int local_24;
  QCoreApplication aQStack_20 [4];
  undefined *local_1c;

  pQStack_28 = param_1;
  local_24 = in_r1;
  local_1c = in_r3;
  iVar1 = FUN_414e66b0(*(undefined4 *)param_1);
  param0 = stderr;
  if (iVar1 == 0) {
    errorText();
    FUN_414d7b6e(&local_1c,aQStack_20);
    fprintf(param0,"%s\n",local_1c + *(int *)(local_1c + 0xc));
    FUN_414d7bbc(&local_1c);
    FUN_414d7bdc(aQStack_20);
    iVar1 = 1;
LAB_414e754a:
                    /* WARNING: Subroutine does not return */
    exit(iVar1);
  }
  if (*(char *)(*(int *)param_1 + 0x28) != '\0') {
    local_1c = &DAT_415e10ac;
    iVar1 = isSet((QCommandLineParser *)param_1,(QString *)&local_1c);
    FUN_414d7bdc((QString *)&local_1c);
    if (iVar1 != 0) {
      QCoreApplication::applicationName();
      FUN_414d7b6e(&local_24,&pQStack_28);
      iVar1 = *(int *)(local_24 + 0xc);
      QCoreApplication::applicationVersion(aQStack_20);
      FUN_414d7b6e((QString *)&local_1c,aQStack_20);
      printf("%s %s\n",(char *)(iVar1 + local_24),local_1c + *(int *)(local_1c + 0xc));
      FUN_414d7bbc((QString *)&local_1c);
      FUN_414d7bdc(aQStack_20);
      FUN_414d7bbc(&local_24);
      FUN_414d7bdc(&pQStack_28);
      iVar1 = 0;
      goto LAB_414e754a;
    }
  }
  if (*(char *)(*(int *)param_1 + 0x29) != '\0') {
    local_1c = &DAT_415e10cc;
    iVar1 = isSet((QCommandLineParser *)param_1,(QString *)&local_1c);
    FUN_414d7bdc((QString *)&local_1c);
    if (iVar1 != 0) {
      showHelp((int)param_1);
      FUN_414d7bbc(param_1);
      pQVar2 = (QString *)&local_1c;
      do {
        FUN_414d7bdc(pQVar2);
        __cxa_end_cleanup();
        FUN_414d7bdc(iVar1);
        FUN_414d7bbc();
        pQVar2 = (QString *)param_1;
      } while( true );
    }
  }
  return;
}
