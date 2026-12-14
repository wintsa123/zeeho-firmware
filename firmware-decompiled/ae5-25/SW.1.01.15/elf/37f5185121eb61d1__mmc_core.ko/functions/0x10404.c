// 功能：内部函数：作为内部辅助例程执行数据处理；调用 mmc_retune、mmc_request_done、_cond_resched，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00010404
// 地址：0x10404
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00010404(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;

  iVar2 = mmc_retune();
  if (iVar2 != 0) {
    *(int *)(*(int *)(param_2 + 4) + 0x20) = iVar2;
    mmc_request_done(param_1,param_2);
    return;
  }
  if ((**(int **)(param_2 + 4) - 0x34U < 2) &&
     (pcVar4 = *(code **)(*(int *)(param_1 + 0x144) + 0x24), pcVar4 != (code *)0x0)) {
    iVar2 = 500;
    while (iVar3 = (*pcVar4)(param_1), iVar3 != 0) {
      iVar2 = iVar2 + -1;
      if (iVar2 == 0) {
        *(undefined4 *)(*(int *)(param_2 + 4) + 0x20) = 0xfffffff0;
        mmc_request_done(param_1,param_2);
        return;
      }
      _cond_resched();
      (*_device_add)(0xccccb60);
      pcVar4 = *(code **)(*(int *)(param_1 + 0x144) + 0x24);
    }
    cVar1 = *(char *)(param_2 + 0x30);
  }
  else {
    cVar1 = *(char *)(param_2 + 0x30);
  }
  if (cVar1 != '\0') {
    *(int *)(param_1 + 0x268) = param_2;
    *(undefined4 *)(param_2 + 0x1c) = 0;
  }
  (**(code **)(*(int *)(param_1 + 0x144) + 8))(param_1,param_2);
  return;
}
