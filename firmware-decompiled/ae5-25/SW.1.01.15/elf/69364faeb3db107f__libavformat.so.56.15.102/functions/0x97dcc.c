// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097838、av_bprint_chars，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00097dcc
// 地址：0x97dcc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00097dcc(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;

  cVar2 = *param_3;
  if (cVar2 == '\0') {
    cVar2 = FUN_00097838();
    *param_3 = cVar2;
    if (cVar2 == '\0') {
      return 0;
    }
  }
  iVar3 = 0;
  if (cVar2 == '<') {
    cVar2 = '>';
  }
  else {
    cVar2 = '<';
  }
  do {
    iVar3 = iVar3 + 1;
    av_bprint_chars(param_2);
    cVar1 = FUN_00097838(param_1);
    *param_3 = cVar1;
  } while (cVar1 != '\0' && cVar1 != cVar2);
  if (cVar2 == '>') {
    av_bprint_chars(param_2,0x3e,1);
    *param_3 = '\0';
    return iVar3;
  }
  return iVar3;
}
