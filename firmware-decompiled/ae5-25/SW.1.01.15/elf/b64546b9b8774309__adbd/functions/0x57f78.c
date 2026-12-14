// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CARRY4、memcpy、FUN_000581ca，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00057f78
// 地址：0x57f78
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00057f78(int param_1,void *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  void *__dest;
  uint uVar3;
  bool bVar4;
  uint local_34;
  void *local_14;

  __dest = (void *)(param_1 + 0x50);
  if (param_3 != 0) {
    uVar1 = *(uint *)(param_1 + 0x40) + param_3 * 8;
    uVar3 = *(int *)(param_1 + 0x44) +
            (param_3 >> 0x1d) + (uint)CARRY4(*(uint *)(param_1 + 0x40),param_3 * 8);
    bVar4 = *(uint *)(param_1 + 0x44) <= uVar3;
    if (uVar3 == *(uint *)(param_1 + 0x44)) {
      bVar4 = *(uint *)(param_1 + 0x40) <= uVar1;
    }
    if (!bVar4) {
      uVar2 = *(uint *)(param_1 + 0x48);
      *(uint *)(param_1 + 0x48) = uVar2 + 1;
      *(uint *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + (uint)(0xfffffffe < uVar2);
    }
    *(uint *)(param_1 + 0x40) = uVar1;
    *(uint *)(param_1 + 0x44) = uVar3;
    local_34 = param_3;
    local_14 = param_2;
    if (*(int *)(param_1 + 0xd0) != 0) {
      uVar1 = 0x80 - *(int *)(param_1 + 0xd0);
      if (param_3 < uVar1) {
        memcpy((void *)(*(int *)(param_1 + 0xd0) + (int)__dest),param_2,param_3);
        *(uint *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + param_3;
        return 1;
      }
      memcpy((void *)(*(int *)(param_1 + 0xd0) + (int)__dest),param_2,uVar1);
      *(undefined4 *)(param_1 + 0xd0) = 0;
      local_34 = param_3 - uVar1;
      local_14 = (void *)(uVar1 + (int)param_2);
      FUN_000581ca(param_1,__dest,1);
    }
    if (0x7f < local_34) {
      if (((uint)local_14 & 7) == 0) {
        FUN_000581ca(param_1,local_14,local_34 >> 7);
        local_14 = (void *)((int)local_14 + (local_34 - (local_34 & 0x7f)));
        local_34 = local_34 & 0x7f;
      }
      else {
        for (; 0x7f < local_34; local_34 = local_34 - 0x80) {
          memcpy(__dest,local_14,0x80);
          FUN_000581ca(param_1,__dest,1);
          local_14 = (void *)((int)local_14 + 0x80);
        }
      }
    }
    if (local_34 != 0) {
      memcpy(__dest,local_14,local_34);
      *(uint *)(param_1 + 0xd0) = local_34;
    }
  }
  return 1;
}
