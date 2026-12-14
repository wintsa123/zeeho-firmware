// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_00053a40、memset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00053668
// 地址：0x53668
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00053668(int param_1,void *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  void *__s;
  uint local_24;
  void *local_c;

  if (param_3 != 0) {
    uVar1 = param_3 * 8 + *(int *)(param_1 + 0x14);
    if (uVar1 < *(uint *)(param_1 + 0x14)) {
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    }
    *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + (param_3 >> 0x1d);
    *(uint *)(param_1 + 0x14) = uVar1;
    iVar2 = *(int *)(param_1 + 0x5c);
    local_24 = param_3;
    local_c = param_2;
    if (iVar2 != 0) {
      __s = (void *)(param_1 + 0x1c);
      if ((param_3 < 0x40) && (iVar2 + param_3 < 0x40)) {
        memcpy((void *)(iVar2 + (int)__s),param_2,param_3);
        *(uint *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + param_3;
        return 1;
      }
      memcpy((void *)((int)__s + iVar2),param_2,0x40 - iVar2);
      FUN_00053a40(param_1,__s,1);
      local_c = (void *)((0x40 - iVar2) + (int)param_2);
      local_24 = param_3 - (0x40 - iVar2);
      *(undefined4 *)(param_1 + 0x5c) = 0;
      memset(__s,0,0x40);
    }
    uVar1 = local_24 >> 6;
    if (uVar1 != 0) {
      FUN_00053a40(param_1,local_c,uVar1);
      local_c = (void *)(uVar1 * 0x40 + (int)local_c);
      local_24 = local_24 + uVar1 * -0x40;
    }
    if (local_24 != 0) {
      *(uint *)(param_1 + 0x5c) = local_24;
      memcpy((void *)(param_1 + 0x1c),local_c,local_24);
    }
  }
  return 1;
}
