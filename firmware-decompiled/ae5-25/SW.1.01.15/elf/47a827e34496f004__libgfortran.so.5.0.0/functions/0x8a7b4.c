// 功能：实现 _gfortran_st_rewind：处理相关业务逻辑；调用 FUN_00091a8c、FUN_0009792c、_gfortran_generate_error、FUN_0009d3e8、pthread_mutex_lock，使用字符串 "Cannot REWIND a file opened for DIRECT access"，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_st_rewind
// 地址：0x8a7b4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_st_rewind(int param_1)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  longlong lVar3;

  FUN_00091a8c();
  iVar1 = FUN_0009792c(*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    return;
  }
  if (*(int *)(iVar1 + 0x2c) == 1) {
    _gfortran_generate_error(param_1,0x138a,"Cannot REWIND a file opened for DIRECT access");
  }
  else {
    if (*(int *)(iVar1 + 0xc4) != 0) {
      iVar2 = FUN_0009d3e8(param_1);
      if (iVar2 != 0) {
        return;
      }
      pthread_mutex_lock(*(pthread_mutex_t **)(iVar1 + 0xc4));
    }
    if (*(int *)(iVar1 + 0x20) != 0) {
      FUN_00097d64(iVar1);
    }
    *(undefined4 *)(iVar1 + 0x20) = 0;
    FUN_0009ca9c(iVar1);
    iVar2 = **(int **)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 0x90) = 0;
    *(undefined4 *)(iVar1 + 0x94) = 0;
    (**(code **)(iVar2 + 8))();
    if (extraout_r1 < 0) {
      _gfortran_generate_error(param_1,5000,0);
      return;
    }
    lVar3 = (**(code **)(**(int **)(iVar1 + 4) + 0x10))();
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0xa8) = 1;
    *(undefined4 *)(iVar1 + 0xac) = 0;
    *(uint *)(iVar1 + 0x24) = (uint)(lVar3 == 0);
    *(undefined4 *)(iVar1 + 0x1d4) = 0xfffffffe;
  }
  *(undefined4 *)(iVar1 + 0x44) = 1;
  if (*(pthread_mutex_t **)(iVar1 + 0xc4) != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(*(pthread_mutex_t **)(iVar1 + 0xc4));
  }
  FUN_00097cbc(iVar1);
  return;
}
