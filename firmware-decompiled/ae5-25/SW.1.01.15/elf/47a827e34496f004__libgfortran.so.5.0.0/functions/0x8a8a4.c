// 功能：功能未能确认；可见对 _gfortran_generate_error 的调用。
// 名称：_gfortran_st_flush
// 地址：0x8a8a4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_st_flush(int param_1)

{
  int iVar1;
  int iVar2;

  FUN_00091a8c();
  iVar1 = FUN_0009792c(*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    _gfortran_generate_error(param_1,0x138a,"Specified UNIT in FLUSH is not connected");
    return;
  }
  if (*(int *)(iVar1 + 0xc4) == 0) {
    if (*(int *)(iVar1 + 0x3c) == 0) {
      FUN_0009ca30(iVar1,*(undefined4 *)(iVar1 + 0x28));
    }
    (**(code **)(**(int **)(iVar1 + 4) + 0x18))();
    *(undefined4 *)(iVar1 + 0x1d4) = 0xfffffffe;
    FUN_00097cbc(iVar1);
    return;
  }
  iVar2 = FUN_0009d3e8(param_1);
  if (iVar2 != 0) {
    return;
  }
  pthread_mutex_lock(*(pthread_mutex_t **)(iVar1 + 0xc4));
  if (*(int *)(iVar1 + 0x3c) == 0) {
    FUN_0009ca30(iVar1,*(undefined4 *)(iVar1 + 0x28));
  }
  (**(code **)(**(int **)(iVar1 + 4) + 0x18))();
  *(undefined4 *)(iVar1 + 0x1d4) = 0xfffffffe;
  FUN_00097cbc(iVar1);
  pthread_mutex_unlock(*(pthread_mutex_t **)(iVar1 + 0xc4));
  return;
}
