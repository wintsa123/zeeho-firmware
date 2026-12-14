// 功能：实现 _gfortran_string_scan：解析输入并执行相应处理流程；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：_gfortran_string_scan
// 地址：0xa0618
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

uint _gfortran_string_scan(uint param_1,int param_2,char *param_3,int param_4,int param_5)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;

  if (param_3 == (char *)0x0 || param_1 == 0) {
    return 0;
  }
  if (param_5 == 0) {
    pcVar3 = (char *)(param_2 + -1);
    uVar4 = 0;
    do {
      pcVar3 = pcVar3 + 1;
      pcVar2 = (char *)(param_4 + -1);
      do {
        pcVar1 = pcVar2 + (2 - param_4);
        if (pcVar2[1] == *pcVar3) {
          return uVar4 + 1;
        }
        pcVar2 = pcVar2 + 1;
      } while (pcVar1 < param_3);
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_1);
    return 0;
  }
  pcVar3 = (char *)(param_2 + param_1);
  do {
    pcVar3 = pcVar3 + -1;
    uVar4 = param_1 - 1;
    pcVar2 = (char *)(param_4 + -1);
    do {
      pcVar1 = pcVar2 + (2 - param_4);
      if (pcVar2[1] == *pcVar3) {
        return param_1;
      }
      pcVar2 = pcVar2 + 1;
    } while (pcVar1 < param_3);
    param_1 = uVar4;
  } while (uVar4 != 0);
  return 0;
}
