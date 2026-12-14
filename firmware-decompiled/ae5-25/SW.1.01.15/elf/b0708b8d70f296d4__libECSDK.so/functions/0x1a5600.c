// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_001a9238、header、memcpy，使用字符串 "Rejected %zu bytes header (max is %d)!"，并访问全局量 DAT_003624e4，根据条件分支处理。
// 名称：FUN_001a5600
// 地址：0x1a5600
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a5600(int param_1,int param_2,size_t param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  void *__dest;
  int iVar4;

  uVar2 = *(int *)(param_2 + 0x4c) + param_3;
  if (0x19000 < uVar2) {
    FUN_001a9238(param_1,"Rejected %zu bytes header (max is %d)!",uVar2,0x19000);
    return 0x1b;
  }
  __dest = *(void **)(param_2 + 0x48);
  if (*(uint *)(param_1 + 0xbcc) <= uVar2) {
    uVar3 = *(uint *)(param_1 + 0xbcc) << 1;
    iVar4 = *(int *)(param_1 + 0xbc8);
    uVar2 = uVar2 * 3 >> 1;
    if (uVar3 < uVar2) {
      uVar3 = uVar2;
    }
    iVar1 = (*DAT_003624e4)(iVar4,uVar3);
    if (iVar1 == 0) {
      FUN_001a9238(param_1,"Failed to alloc memory for big header!");
      return 0x1b;
    }
    __dest = (void *)((int)__dest + (iVar1 - iVar4));
    *(uint *)(param_1 + 0xbcc) = uVar3;
    *(int *)(param_1 + 0xbc8) = iVar1;
    *(void **)(param_2 + 0x48) = __dest;
  }
  memcpy(__dest,*(void **)(param_2 + 0x54),param_3);
  iVar4 = *(int *)(param_2 + 0x48);
  *(size_t *)(param_2 + 0x48) = iVar4 + param_3;
  *(size_t *)(param_2 + 0x4c) = *(int *)(param_2 + 0x4c) + param_3;
  *(undefined1 *)(iVar4 + param_3) = 0;
  return 0;
}
