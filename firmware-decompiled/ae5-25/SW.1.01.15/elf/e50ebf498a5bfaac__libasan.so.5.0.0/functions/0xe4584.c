// 功能：功能未能确认；函数体调用了 FUN_000e2c34、FUN_000e2b84。
// 名称：FUN_000e4584
// 地址：0xe4584
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

bool FUN_000e4584(char *param_1,undefined4 param_2)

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
  iVar1 = FUN_000e2c34(param_2);
  iVar2 = FUN_000e2b84(pcVar4,param_2,iVar1);
  if (iVar2 == 0) {
    return (byte)pcVar4[iVar1] - 0x2d < 2;
  }
  return false;
}
