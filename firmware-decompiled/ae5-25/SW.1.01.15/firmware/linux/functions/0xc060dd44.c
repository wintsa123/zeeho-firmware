// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：logger_release
// 地址：0xc060dd44
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 logger_release(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  if (*(int *)(param_2 + 0x20) << 0x1f < 0) {
    piVar3 = *(int **)(param_2 + 0x78);
    iVar4 = *piVar3;
    mutex_lock(iVar4 + 0x3c);
    iVar1 = piVar3[1];
    piVar2 = (int *)piVar3[2];
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    piVar3[1] = 0x100;
    piVar3[2] = 0x200;
    mutex_unlock(iVar4 + 0x3c);
    kfree(piVar3);
    return 0;
  }
  return 0;
}
