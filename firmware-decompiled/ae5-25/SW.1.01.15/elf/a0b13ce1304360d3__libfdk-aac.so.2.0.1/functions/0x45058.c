// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002d0dc、FUN_0002d0b8、FUN_0003641c、FUN_0003c5c4、FUN_0002d068，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00045058
// 地址：0x45058
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00045058(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;

  if ((param_2 != (int *)0x0) && (iVar2 = *param_2, iVar2 != 0)) {
    piVar1 = (int *)(iVar2 + -4);
    do {
      piVar1 = piVar1 + 1;
      if (*piVar1 != 0) {
        FUN_0002d0dc(piVar1);
      }
    } while (piVar1 != (int *)(iVar2 + 0x1c));
    FUN_0002d0b8(param_2);
  }
  if ((param_1 == (int *)0x0) || (iVar2 = *param_1, iVar2 == 0)) {
    return;
  }
  if (*(int *)(iVar2 + 0x58) != 0) {
    FUN_0003641c(iVar2 + 0x58);
  }
  if (*(int *)(iVar2 + 0x54) != 0) {
    FUN_0003c5c4(iVar2 + 0x54);
  }
  piVar1 = (int *)(iVar2 + 0x30);
  do {
    piVar1 = piVar1 + 1;
    if (*piVar1 != 0) {
      FUN_0002d068(piVar1);
    }
  } while (piVar1 != (int *)(iVar2 + 0x50));
  if (param_1 == (int *)0x0) {
    return;
  }
  free((void *)*param_1);
  *param_1 = 0;
  return;
}
