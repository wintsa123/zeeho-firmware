// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0003d128
// 地址：0x3d128
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

char * FUN_0003d128(char *param_1,int param_2,int *param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;

  pcVar1 = param_1;
  do {
    if (*pcVar1 == '\0') {
      *param_3 = 0;
      return (char *)0x0;
    }
    pcVar2 = (char *)(param_2 + -1);
    pcVar3 = pcVar1 + -1;
    do {
      pcVar2 = pcVar2 + 1;
      if (*pcVar2 == '\0') {
        *param_3 = (int)pcVar1 - (int)param_1;
        return pcVar1;
      }
      pcVar3 = pcVar3 + 1;
    } while ((*pcVar3 != '\0') && (*pcVar2 == *pcVar3));
    pcVar1 = pcVar1 + 1;
  } while( true );
}
