// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003da06、memcpy、FUN_0003dbde、FUN_0003e33e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a8b0e
// 地址：0xa8b0e
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000a8b0e(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;
  size_t __n;
  size_t local_24;
  void *local_20;
  int local_c;

  local_c = 0;
  if ((param_2 == (void *)0x0) || ((int)param_3 < 1)) {
    local_c = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x20);
    if ((iVar2 == 0) || (*(int *)(param_1 + 0x24) == 0)) {
      local_c = 0;
    }
    else {
      FUN_0003da06(param_1,0xf);
      local_24 = param_3;
      local_20 = param_2;
      while (__n = *(int *)(iVar2 + 4) - (*(int *)(iVar2 + 0x1c) + *(int *)(iVar2 + 0x18)),
            (int)__n < (int)local_24) {
        if (*(int *)(iVar2 + 0x18) != 0) {
          if (0 < (int)__n) {
            memcpy((void *)(*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 0x18)),local_20,__n);
            local_20 = (void *)(__n + (int)local_20);
            local_24 = local_24 - __n;
            local_c = __n + local_c;
            *(size_t *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + __n;
          }
          do {
            iVar1 = FUN_0003dbde(*(undefined4 *)(param_1 + 0x24),
                                 *(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 0x1c),
                                 *(undefined4 *)(iVar2 + 0x18));
            if (iVar1 < 1) {
              FUN_0003e33e(param_1);
              if (iVar1 < 0) {
                if (local_c < 1) {
                  return iVar1;
                }
                return local_c;
              }
              if (iVar1 == 0) {
                return local_c;
              }
            }
            *(int *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x1c) + iVar1;
            *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) - iVar1;
          } while (*(int *)(iVar2 + 0x18) != 0);
        }
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        while (*(int *)(iVar2 + 4) <= (int)local_24) {
          iVar1 = FUN_0003dbde(*(undefined4 *)(param_1 + 0x24),local_20,local_24);
          if (iVar1 < 1) {
            FUN_0003e33e(param_1);
            if (iVar1 < 0) {
              if (local_c < 1) {
                return iVar1;
              }
              return local_c;
            }
            if (iVar1 == 0) {
              return local_c;
            }
          }
          local_c = iVar1 + local_c;
          local_20 = (void *)(iVar1 + (int)local_20);
          local_24 = local_24 - iVar1;
          if (local_24 == 0) {
            return local_c;
          }
        }
      }
      memcpy((void *)(*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 0x18)),local_20,local_24);
      *(size_t *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + local_24;
      local_c = local_24 + local_c;
    }
  }
  return local_c;
}
