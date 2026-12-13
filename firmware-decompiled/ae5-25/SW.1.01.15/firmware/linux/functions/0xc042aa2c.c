// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：worker_detach_from_pool
// 地址：0xc042aa2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void worker_detach_from_pool(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = param_2 + 0x160;
  mutex_lock(iVar3);
  iVar1 = *(int *)(param_1 + 0x28);
  piVar2 = *(int **)(param_1 + 0x2c);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(param_1 + 0x28) = 0x100;
  *(undefined4 *)(param_1 + 0x2c) = 0x200;
  if (param_2 + 0x16c == *(int *)(param_2 + 0x16c)) {
    iVar1 = *(int *)(param_2 + 0x174);
    mutex_unlock(iVar3);
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & 0xfffffe7f;
    if (iVar1 != 0) {
      complete(iVar1);
      return;
    }
  }
  else {
    mutex_unlock(iVar3);
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & 0xfffffe7f;
  }
  return;
}
