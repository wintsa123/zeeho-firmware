// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a658、FUN_0000d59e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001358e
// 地址：0x1358e
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

char * FUN_0001358e(char *param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;

  cVar1 = *param_2;
  if (cVar1 != '\0') {
    uVar2 = FUN_0000a658(param_2 + 1);
    while( true ) {
      if (*param_1 == '\0') {
        return (char *)0x0;
      }
      if ((*param_1 == cVar1) && (iVar3 = FUN_0000d59e(param_1 + 1,param_2 + 1,uVar2), iVar3 == 0))
      break;
      param_1 = param_1 + 1;
    }
  }
  return param_1;
}
