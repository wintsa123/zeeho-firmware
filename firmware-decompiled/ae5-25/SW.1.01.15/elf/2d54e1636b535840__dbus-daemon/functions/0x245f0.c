// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00024632、LAB_0002464e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000245f0
// 地址：0x245f0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000245f0(int param_1,int *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;

  pcVar2 = (char *)(param_1 + *param_2);
  cVar1 = *(char *)(param_1 + *param_2);
  while (cVar1 == 'a') {
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
  }
  if (cVar1 != '(') {
    if (cVar1 != '{') {
      *param_2 = (int)(pcVar2 + (1 - param_1));
      return;
    }
    iVar3 = 1;
    do {
      if (pcVar2[1] == '{') {
        iVar3 = iVar3 + 1;
      }
      else if ((pcVar2[1] == '}') && (iVar3 = iVar3 + -1, iVar3 == 0)) goto LAB_00024632;
      pcVar2 = pcVar2 + 1;
    } while( true );
  }
  iVar3 = 1;
  do {
    while( true ) {
      if (pcVar2[1] != '(') break;
      iVar3 = iVar3 + 1;
LAB_0002464e:
      pcVar2 = pcVar2 + 1;
    }
    if (pcVar2[1] != ')') goto LAB_0002464e;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
LAB_00024632:
      *param_2 = (int)(pcVar2 + (2 - param_1));
      return;
    }
    pcVar2 = pcVar2 + 1;
  } while( true );
}
