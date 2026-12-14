// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _gfortran_generate_error、strlen、strncasecmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00022afc
// 地址：0x22afc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4
FUN_00022afc(undefined4 param_1,char *param_2,size_t param_3,undefined4 *param_4,undefined4 param_5)

{
  size_t sVar1;
  int iVar2;
  char *pcVar3;

  pcVar3 = param_2 + param_3;
  while ((param_3 != 0 && (pcVar3 = pcVar3 + -1, *pcVar3 == ' '))) {
    param_3 = param_3 - 1;
  }
  pcVar3 = (char *)*param_4;
  while( true ) {
    if (pcVar3 == (char *)0x0) {
      _gfortran_generate_error(param_1,0x138a,param_5);
      return 0xffffffff;
    }
    sVar1 = strlen(pcVar3);
    if ((sVar1 == param_3) && (iVar2 = strncasecmp(param_2,pcVar3,param_3), iVar2 == 0)) break;
    param_4 = param_4 + 2;
    pcVar3 = (char *)*param_4;
  }
  return param_4[1];
}
