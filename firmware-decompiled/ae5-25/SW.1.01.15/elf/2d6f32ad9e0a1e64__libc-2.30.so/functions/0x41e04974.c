// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_41e04982、LAB_41e04986，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41e04974
// 地址：0x41e04974
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e04974(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;

  pcVar2 = param_1 + 1;
  do {
    while( true ) {
      if (*param_1 != '\\') goto LAB_41e04982;
      cVar1 = param_1[1];
      if (cVar1 == '0') break;
      if (cVar1 != '\\') {
        if (((cVar1 == '1') && (param_1[2] == '3')) && (param_1[3] == '4')) {
          pcVar2[-1] = '\\';
          param_1 = param_1 + 3;
          goto LAB_41e04986;
        }
        goto LAB_41e04982;
      }
      pcVar3 = param_1 + 1;
      pcVar2[-1] = '\\';
      pcVar2 = pcVar2 + 1;
      param_1 = param_1 + 2;
      if (*pcVar3 == '\0') {
        return;
      }
    }
    if (param_1[2] == '4') {
      if (param_1[3] == '0') {
        pcVar2[-1] = ' ';
        param_1 = param_1 + 3;
        goto LAB_41e04986;
      }
LAB_41e04982:
      pcVar2[-1] = *param_1;
    }
    else {
      if (param_1[2] != '1') goto LAB_41e04982;
      if (param_1[3] == '1') {
        pcVar2[-1] = '\t';
        param_1 = param_1 + 3;
      }
      else {
        if (param_1[3] != '2') goto LAB_41e04982;
        pcVar2[-1] = '\n';
        param_1 = param_1 + 3;
      }
    }
LAB_41e04986:
    cVar1 = *param_1;
    pcVar2 = pcVar2 + 1;
    param_1 = param_1 + 1;
    if (cVar1 == '\0') {
      return;
    }
  } while( true );
}
