// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN_00046816，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000cbf84
// 地址：0xcbf84
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000cbf84(int param_1,void *param_2)

{
  int iVar1;
  bool bVar2;
  undefined1 auStack_30 [24];
  uint local_18;

  if (((*(int *)(param_1 + 0xf4) == 0) || (*(uint *)(param_1 + 0x1c0) < 7)) ||
     (iVar1 = memcmp(param_2,(void *)(param_1 + 0xdc),6), iVar1 != 0)) {
    return false;
  }
  iVar1 = *(int *)(param_1 + 0x1b0);
  if (((*(int *)(iVar1 + 0x48c) == 0) || (*(int *)(iVar1 + 0x4b0) == 0)) ||
     (iVar1 = FUN_00046816(*(int *)(iVar1 + 0x4b0),*(undefined4 *)(iVar1 + 0x4bc),auStack_30),
     iVar1 < 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = (local_18 & 0xc0) != 0;
  }
  return bVar2;
}
