// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 Core_Resource_GetSlave、direct_messages_warn、FUN_000550e4、FUN_00054fb4，使用字符串 "preallocStartTransfer"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00055228
// 地址：0x55228
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00055228(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;

  iVar4 = *(int *)(param_4 + 0x18);
  iVar5 = *(int *)(param_4 + 0x1c);
  iVar3 = *(int *)(*(int *)(param_4 + 0x14) + 200);
  iVar2 = Core_Resource_GetSlave(*(undefined4 *)(iVar3 + 0x18));
  if (iVar2 == 0) {
    if (-1 < *direct_config << 0x1d) {
      direct_messages_warn
                ("preallocStartTransfer","prealloc_surface_pool_bridge.c",0x155,
                 "no slave object for id %lu",*(undefined4 *)(iVar3 + 0x18));
    }
    return 0x192fa3b9;
  }
  if (*(int *)(iVar4 + 200) == *(int *)(param_2 + 4)) {
    uVar1 = *(uint *)(*(int *)(iVar5 + 200) + 0x2c) & 2;
    uVar6 = 2;
    iVar4 = iVar5;
  }
  else {
    if (*(int *)(param_2 + 4) != *(int *)(iVar5 + 200)) {
      return 0x192fa3ab;
    }
    uVar1 = *(uint *)(*(int *)(iVar4 + 200) + 0x2c) & 1;
    uVar6 = 1;
  }
  if (uVar1 == 0) {
    uVar6 = FUN_000550e4(iVar3,param_4 + 0x20,param_4 + 0x24,iVar4,uVar6,iVar2);
    return uVar6;
  }
  uVar6 = FUN_00054fb4();
  return uVar6;
}
