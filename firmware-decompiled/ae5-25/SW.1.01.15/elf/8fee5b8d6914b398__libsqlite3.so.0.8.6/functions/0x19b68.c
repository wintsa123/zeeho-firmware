// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00019bb4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00019b68
// 地址：0x19b68
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00019b68(char *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;

  cVar5 = *param_1;
  if (cVar5 == '\'' || cVar5 == '[') {
    if (cVar5 == '[') {
      cVar5 = ']';
    }
  }
  else if (cVar5 != '`' && cVar5 != '\"') {
    return;
  }
  cVar2 = param_1[1];
  iVar1 = 0;
  iVar6 = 1;
  if (cVar2 != '\0') {
    do {
      while( true ) {
        iVar4 = iVar1 + 1;
        iVar3 = iVar6;
        if (cVar5 != cVar2) {
          iVar3 = iVar6 + 1;
        }
        if (cVar5 != cVar2) break;
        if (param_1[iVar6 + 1] != cVar5) {
          param_1[iVar1] = '\0';
          return;
        }
        param_1[iVar1] = cVar5;
        cVar2 = param_1[iVar3 + 2];
        iVar1 = iVar4;
        iVar6 = iVar3 + 2;
        if (cVar2 == '\0') goto LAB_00019bb4;
      }
      param_1[iVar1] = cVar2;
      cVar2 = param_1[iVar3];
      iVar1 = iVar4;
      iVar6 = iVar3;
    } while (cVar2 != '\0');
LAB_00019bb4:
    param_1 = param_1 + iVar4;
  }
  *param_1 = '\0';
  return;
}
