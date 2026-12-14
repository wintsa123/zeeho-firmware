// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001fa78、FUN_0001f9c8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000213c8
// 地址：0x213c8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

bool FUN_000213c8(char *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;

  if (*param_1 == '\0') {
    pcVar4 = param_1;
  }
  else {
    pcVar3 = param_1;
    do {
      pcVar3 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    if (param_1 < pcVar3) {
      do {
        pcVar4 = pcVar3;
        if (param_1 == pcVar4 + -1) {
          if (pcVar4[-1] != '/') {
            pcVar4 = param_1;
          }
          break;
        }
        pcVar3 = pcVar4 + -1;
      } while (pcVar4[-1] != '/');
    }
    else {
      pcVar4 = pcVar3;
    }
  }
  iVar1 = FUN_0001fa78(param_2);
  iVar2 = FUN_0001f9c8(pcVar4,param_2,iVar1);
  if (iVar2 == 0) {
    return (byte)pcVar4[iVar1] - 0x2d < 2;
  }
  return false;
}
