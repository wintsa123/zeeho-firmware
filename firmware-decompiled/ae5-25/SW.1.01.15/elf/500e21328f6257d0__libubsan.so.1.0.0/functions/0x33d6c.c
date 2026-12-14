// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __asan_cplus_demangle_type、FUN_0002e7a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00033d6c
// 地址：0x33d6c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00033d6c(int param_1)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  int *piVar4;
  int local_14 [2];

  pcVar2 = *(char **)(param_1 + 0xc);
  piVar4 = local_14;
  local_14[0] = 0;
  cVar3 = *pcVar2;
  if (cVar3 != '.' && (cVar3 != '\0' && cVar3 != 'E')) {
    do {
      if ((cVar3 == 'O' || cVar3 == 'R') && (pcVar2[1] == 'E')) break;
      iVar1 = __asan_cplus_demangle_type(param_1);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_0002e7a8(param_1,0x2e,iVar1,0);
      *piVar4 = iVar1;
      if (iVar1 == 0) {
        return 0;
      }
      pcVar2 = *(char **)(param_1 + 0xc);
      piVar4 = (int *)(iVar1 + 0xc);
      cVar3 = *pcVar2;
    } while (cVar3 != '.' && (cVar3 != '\0' && cVar3 != 'E'));
    if (local_14[0] != 0) {
      if (((*(int *)(local_14[0] + 0xc) == 0) && (**(int **)(local_14[0] + 8) == 0x27)) &&
         (iVar1 = (*(int **)(local_14[0] + 8))[2], *(int *)(iVar1 + 0x10) == 9)) {
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) - *(int *)(iVar1 + 4);
        *(undefined4 *)(local_14[0] + 8) = 0;
      }
      return local_14[0];
    }
  }
  return 0;
}
