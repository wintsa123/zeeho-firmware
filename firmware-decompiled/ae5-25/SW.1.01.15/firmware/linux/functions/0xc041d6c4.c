// 功能：递减 mm_users，归零时释放 AIO、内存映射、exe_file、模块引用，递减 mm_count 并在归零时 __mmdrop。
// 名称：mmput
// 地址：0xc041d6c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void mmput(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)(param_1 + 0x28);
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    iVar3 = *piVar2;
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    exit_aio();
    exit_mmap(param_1);
    set_mm_exe_file(param_1,0);
    if ((int *)(param_1 + 0x44) != *(int **)(param_1 + 0x44)) {
      piVar2 = *(int **)(param_1 + 0x48);
      iVar3 = *(int *)(param_1 + 0x44);
      *(int **)(iVar3 + 4) = piVar2;
      *piVar2 = iVar3;
      *(undefined4 *)(param_1 + 0x44) = 0x100;
      *(undefined4 *)(param_1 + 0x48) = 0x200;
    }
    if (*(int *)(param_1 + 0x154) != 0) {
      module_put(*(undefined4 *)(*(int *)(param_1 + 0x154) + 8));
    }
    disableIRQinterrupts();
    *(uint *)(param_1 + 0x178) = *(uint *)(param_1 + 0x178) | 0x200000;
    piVar2 = (int *)(param_1 + 0x2c);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      __mmdrop(param_1,0,0,param_4);
      return;
    }
  }
  return;
}
