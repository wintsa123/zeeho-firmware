// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003da06、memcpy、FUN_0003db06、FUN_0003e33e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a89aa
// 地址：0xa89aa
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t FUN_000a89aa(int param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  int *piVar2;
  size_t local_24;
  void *local_20;
  size_t local_10;
  size_t local_c;

  if (((param_2 == (void *)0x0) || (piVar2 = *(int **)(param_1 + 0x20), piVar2 == (int *)0x0)) ||
     (*(int *)(param_1 + 0x24) == 0)) {
    return 0;
  }
  local_10 = 0;
  FUN_0003da06(param_1,0xf);
  local_24 = param_3;
  local_20 = param_2;
  while( true ) {
    local_c = piVar2[3];
    if (local_c != 0) {
      if ((int)local_24 < (int)local_c) {
        local_c = local_24;
      }
      memcpy(local_20,(void *)(piVar2[2] + piVar2[4]),local_c);
      piVar2[4] = piVar2[4] + local_c;
      piVar2[3] = piVar2[3] - local_c;
      local_10 = local_c + local_10;
      if (local_24 == local_c) {
        return local_10;
      }
      local_24 = local_24 - local_c;
      local_20 = (void *)(local_c + (int)local_20);
    }
    if (*piVar2 < (int)local_24) break;
    sVar1 = FUN_0003db06(*(undefined4 *)(param_1 + 0x24),piVar2[2],*piVar2);
    if ((int)sVar1 < 1) {
      FUN_0003e33e(param_1);
      if ((int)sVar1 < 0) {
        if ((int)local_10 < 1) {
          return sVar1;
        }
        return local_10;
      }
      if (sVar1 == 0) {
        return local_10;
      }
    }
    piVar2[4] = 0;
    piVar2[3] = sVar1;
  }
  do {
    sVar1 = FUN_0003db06(*(undefined4 *)(param_1 + 0x24),local_20,local_24);
    if ((int)sVar1 < 1) {
      FUN_0003e33e(param_1);
      if ((int)sVar1 < 0) {
        if ((int)local_10 < 1) {
          return sVar1;
        }
        return local_10;
      }
      if (sVar1 == 0) {
        return local_10;
      }
    }
    local_10 = sVar1 + local_10;
    if (local_24 == sVar1) {
      return local_10;
    }
    local_20 = (void *)(sVar1 + (int)local_20);
    local_24 = local_24 - sVar1;
  } while( true );
}
