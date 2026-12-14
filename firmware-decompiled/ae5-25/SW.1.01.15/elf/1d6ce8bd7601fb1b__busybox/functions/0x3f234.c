// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097514、FUN_0008b934、FUN_0008b864、FUN_0008ba20、FUN_000974ee，使用字符串 "%s,%.*s"，并访问全局量 LAB_0003f2a2，根据条件分支处理。
// 名称：FUN_0003f234
// 地址：0x3f234
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0003f234(int *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (((char *)*param_1 == (char *)0x0) || (*(char *)*param_1 == '\0')) {
    iVar2 = FUN_00097514(param_2);
    *param_1 = iVar2;
  }
  else {
    while (*param_2 != '\0') {
      iVar2 = FUN_0008b934(param_2);
      iVar3 = FUN_0008b864(param_2,0x2c);
      if (iVar3 != 0) {
        iVar2 = iVar3 - (int)param_2;
      }
      iVar5 = *param_1;
      iVar3 = iVar5;
      while( true ) {
        iVar4 = FUN_0008ba20(iVar3,param_2,iVar2);
        if ((iVar4 == 0) &&
           ((*(char *)(iVar3 + iVar2) == ',' || (*(char *)(iVar3 + iVar2) == '\0'))))
        goto LAB_0003f2a2;
        iVar3 = FUN_0008b864(iVar3,0x2c);
        if (iVar3 == 0) break;
        iVar3 = iVar3 + 1;
      }
      iVar3 = FUN_000974ee("%s,%.*s",iVar5,iVar2,param_2);
      FUN_0008603c(*param_1);
      *param_1 = iVar3;
LAB_0003f2a2:
      pcVar1 = param_2 + iVar2;
      do {
        param_2 = pcVar1;
        pcVar1 = param_2 + 1;
      } while (*param_2 == ',');
    }
  }
  return;
}
